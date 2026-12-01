#include  <stdio.h>
#include  <string.h>
#include "AddrInfo.h"
#include "AddrBookFile.h"

/*从文件中读一行到 buf（最多 size-1 个字符），去掉行尾换行。
  超长部分直接丢弃，避免它被当成下一条记录。*/
static int readLineFromFile(char *buf, int size, FILE *fp)
{
    if (fgets(buf, size, fp) == NULL)        /*文件结束或读失败*/
        return 0;

    if (strchr(buf, '\n') == NULL)           /*没读到换行说明这一行超长*/
    {
        int ch;
        while ((ch = fgetc(fp)) != '\n' && ch != EOF)
            ;
    }

    buf[strcspn(buf, "\r\n")] = '\0';        /*去掉 \n 和 \r*/

    return 1;
}

/*从文件中读入保存的记录信息*/
int ReadDataFromFile( const char *fname, struct AddrInfo *pData)
{
    int i=0, num=0;
    int ch;
    FILE *fp1 = fopen(fname, "r");
    if(fp1==NULL)
    {
        printf("file: %s not exist\n", fname);
        return 0;
    }

    /*文件第一行保存记录个数*/
    if (fscanf(fp1, "%d", &num) != 1)
    {
        fclose(fp1);
        printf("file: %s is empty or damaged\n", fname);
        return 0;
    }

    /*跳过个数后面的换行，避免影响后面按行读取*/
    while ((ch = fgetc(fp1)) != '\n' && ch != EOF)
        ;

    if (num < 0)
        num = 0;
    if (num > MAX_LEN)                       /*防止文件内容越界*/
        num = MAX_LEN;

    /*每条记录占三行：姓名、电话、email*/
    for (i = 0; i < num; i++)
    {
        if (readLineFromFile(pData[i].name,  sizeof(pData[i].name),  fp1) == 0 ||
            readLineFromFile(pData[i].teleno,sizeof(pData[i].teleno),fp1) == 0 ||
            readLineFromFile(pData[i].email, sizeof(pData[i].email), fp1) == 0)
            break;                           /*文件提前结束，只保留读到的部分*/
    }
    num = i;

    fclose(fp1);

    printf("reading %d records from file\n", num);

    return num;
}

/*将所有记录写入文件*/
int  WriteDataToFile( const char *filename, struct AddrInfo *pData, int num)
{
    int i;
    FILE *fp2 = fopen(filename,"w");
    if(fp2==NULL)
        return 1;

    /*第一行写记录个数，后面每条记录写三行*/
    fprintf(fp2, "%d\n", num);
    for (i = 0; i < num; i++)
    {
        fprintf(fp2, "%s\n%s\n%s\n",
                pData[i].name, pData[i].teleno, pData[i].email);
    }

    fclose(fp2);

    printf("saving %d records to file\n", num);

    return 0;
}