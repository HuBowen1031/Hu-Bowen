/************************************************
* 
* 这是地址本管理程序的主程序文件。
*
************************************************/

#include  <stdio.h>
#include "AddrInfo.h"
#include "AddrBookOpr.h"  
#include "AddrBookFile.h"
    
#define filestr "AddrBook.txt"

/*显示程序信息*/
void DispProgInfo( )
{
    puts(" ");
    puts("********************************************************************" );
    puts("                     欢迎使用地址本管理系统V2.0(txt file)           " );
    puts("********************************************************************\n" );
}

/*程序主循环*/
int main()
{
    int  option = 0;    

    int ncNum = 0;              /*局部变量，有效记录个数*/
    struct AddrInfo ncData[MAX_LEN] ;   /*局部变量，记录的数组*/

    DispProgInfo( );            /*显示程序信息 */
    ncNum = ReadDataFromFile(filestr, ncData);

    do
    {
        puts(" ");              /*提示用户选择操作*/
        puts("请选择操作：" );
        puts(" 0：退出系统 " );
        puts(" 1：添加记录 ") ;
        puts(" 2：删除记录 ") ; 
        puts(" 3：按姓名排序 ") ;   
        puts(" 4：按电话排序 ") ;   
        puts(" 5：显示所有记录信息 \n" );
        
        if (scanf("%d", &option) != 1)   /*输入的不是数字*/
        {
            option = -1;
            printf("\n 无效输入，请输入数字\n");
        }

        /*fflush(stdin) 在 macOS 上是未定义行为，不会真正清空输入缓冲，
          这里手动丢弃本行剩余字符。*/
        {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF)
                ;
        }

        switch(option )         /*根据用户选择调用相关函数完成指定的操作*/
        {
            case 1:                 /*添加一个记录*/
                ncNum = addMember(ncData, ncNum);
                break;
            case 2:                 /*删除记录*/
                ncNum = delMember(ncData, ncNum);
                break;
            case 3:                 /*按姓名排序记录*/
                bubbleSortByName(ncData, ncNum);
                break;
            case 4:                 /*按电话排序记录*/
                selectSortByTelno(ncData, ncNum);
                break;
            case 5:                 /*打印所有记录信息*/
                dispAll(ncData, ncNum);
                break;
            default:            
                break;
        }
    }while(option != 0 );
    
    WriteDataToFile(filestr, ncData, ncNum);

    return 0;
}

