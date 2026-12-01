#include <stdio.h>
#include <string.h>
#include "AddrBookOpr.h"


/*增加*/
int addMember(AddrInfo *pData, int num)
{
    char chTemp[10];
  	AddrInfo nc;

    if (num > MAX_LEN)
    {
        printf("已超过最大限制\n");
        return -1;
    }

    /*write your code next*/

	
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
	
	
	
    /*write your code before*/

    printf("\n 已按姓名排序: %d条记录\n", num);
}

/*选择排序-按电话号码*/
void selectSortByTelno(AddrInfo *pData, int num)
{
    /*write your code next*/
	
	
	
    /*write your code before*/

    printf(" 已按电话号码排序: %d条记录\n", num);
}
