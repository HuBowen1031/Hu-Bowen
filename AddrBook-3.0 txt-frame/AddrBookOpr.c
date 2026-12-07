#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "AddrBookOpr.h"


/*增加*/
int addMember(AddrInfo *pData, int num)
{
    char chTemp[10];
  	AddrInfo nc;

    if (num >= MAX_LEN)
    {
        printf("已超过最大限制\n");
        return num;
    }

    /*write your code next*/
    /*TODO: 
    print instructions as we interact directly with the user.
    add to the list, receive stdio.
    */
    printf("请输入姓名：");
    scanf("%16s", pData[num].name);
    
    char sexC = 0;
    while (sexC != 'F' && sexC != 'M') {
        printf("请输入性别：(F/M)");
        scanf(" %c", &sexC);
        if (sexC == 'F') pData[num].sex = FEMALE;
        else if (sexC == 'M') pData[num].sex = MALE;
    }
    
	printf("请输入电话：");
    scanf("%16s", pData[num].teleno);
    printf("请输入email：");
    scanf("%32s", pData[num].email);

    num++; //gotta do refresh, which reflects on return.
    /*write your code before*/

    printf("\n 已添加1条记录，总记录数：%d\n", num);

    return num;
}


/*删除*/
int delMember(AddrInfo *pData, int num)
{
    int i, j;
    char name[LEN_NAME + 1] ;       
    printf("请输入你要删除的姓名：\n") ;
    gets(name) ;

    /*write your code next*/
    //first find
    int found = 0;
    for(i = 0; i < num; i++) {
        if (strcmp(name, pData[i].name) == 0) {
            found = 1;
            break; //then i is exactly where the index is
        }
    }

    
    if (found) {
        for (j = i; j < num - 1; j++) {
            pData[j] = pData[j + 1];
        }
        
        num--;
    }


    /*write your code before*/

    return num;
}

/*显示全部*/
void dispAll(AddrInfo *pData, int num)
{
    int i = 0;

    for(i = 0; i < num; i++)
    {   
        printf("\n");
        dispOneRecord(&pData[i]);
    }       

    printf("\n 共有%d条记录\n", num);
}


/*显示一个*/
void dispOneRecord(const AddrInfo *pData)
{
    printf(" 姓 名: %s\n", pData->name);
    if(pData->sex == FEMALE)
        printf(" 性 别: FEMALE\n");
    else
        printf(" 性 别: MALE\n");
    printf(" 电 话: %s\n", pData->teleno);
    printf(" email: %s\n", pData->email);
}

/*冒泡排序-按姓名*/
void bubbleSortByName(AddrInfo *pData, int num)
{
    /*write your code next*/
	for (int i = 0; i < num; ++i) {
        for (int j = num - 1; j > 0; --j) {
            if (strcmp(pData[j].name, pData[j - 1].name) > 0) {
                AddrInfo temp = pData[j];
                pData[j] = pData[j - 1];
                pData[j - 1] = temp;
            }
        }
    }
    /*write your code before*/

    printf("\n 已按姓名排序: %d条记录\n", num);
}

/*选择排序-按电话号码*/
void selectSortByTelno(AddrInfo *pData, int num)
{
    /*write your code next*/
	
	for (int i = 0; i < num; ++i) {
        for (int j = num - 1; j > 0; --j) {
            if (strcmp(pData[j].teleno, pData[j - 1].teleno) > 0) {
                AddrInfo temp = pData[j];
                pData[j] = pData[j - 1];
                pData[j - 1] = temp;
            }
        }
    }
	
    /*write your code before*/

    printf(" 已按电话号码排序: %d条记录\n", num);
}
