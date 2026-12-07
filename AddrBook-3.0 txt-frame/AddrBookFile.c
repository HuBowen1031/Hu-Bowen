#include  <stdio.h>
#include "AddrInfo.h"

/*从文件中读入保存的记录信息*/
int ReadDataFromFile(const char *fname, AddrInfo *pData)
{
    int i=0, num=0;
    FILE *fp1 = fopen(fname, "r");
    if(fp1==NULL)
    {
        printf("file: %s not exist\n", fname);
        return 0;
    }

    /*write your code next*/

    fscanf(fp1, "%d", &num);
    for (i = 0; i < num; ++i) {
        fscanf(fp1, "%s", &(pData[i].name));

        int sex;
        fscanf(fp1, "%d", &sex);
        if (sex == 0) pData[i].sex = FEMALE;
        else pData[i].sex = MALE;

        fscanf(fp1, "%s", &(pData[i].teleno));
        fscanf(fp1, "%s", &(pData[i].email));
    }

    /*write your code before*/

    fclose(fp1);

    printf("reading %d records from file\n", num);

    return num;
}

/*将所有记录写入文件*/
int  WriteDataToFile( const char *filename, AddrInfo *pData, int num)
{
    int i;
    FILE *fp2 = fopen(filename,"w");
    if(fp2==NULL)
        return 1;

    /*write your code next*/
    fprintf(fp2, "%d\n", num);
    for (i = 0; i < num; ++i) {
        fprintf(fp2, "%s\n", pData[i].name);
        fprintf(fp2, "%d\n", (pData[i].sex == MALE) ? 1 : 0);
        fprintf(fp2, "%s\n", pData[i].teleno);
        fprintf(fp2, "%s\n", pData[i].email);
    }

    /*write your code before*/

    fclose(fp2);

    printf("saving %d records to file\n", num);

    return 0;
}