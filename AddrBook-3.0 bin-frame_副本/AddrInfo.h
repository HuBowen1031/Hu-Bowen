/*********************************************************
* 这是地址本管理程序的记录结构文件。
**********************************************************/

//避免重复包含
#pragma once

/*用宏定义来规定各个字符串数据项的最大长度*/
#define LEN_NAME    16
#define LEN_EMAIL   32
#define LEN_TELENO  16

/*最大容量*/
#define MAX_LEN    30

/*性别,枚举类型*/
typedef 
enum
{
    FEMALE, MALE
}SEX;

/*定义一条记录的数据结构类型*/
typedef 
struct 
{    
    char name[LEN_NAME + 1];        /*成员姓名*/
    SEX  sex;                        /*成员性别*/
    char teleno[LEN_TELENO + 1];    /*成员的电话年*/
    char email[LEN_EMAIL+ 1];       /*成员e-mail地址*/
}AddrInfo;




