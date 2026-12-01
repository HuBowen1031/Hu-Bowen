/*****************************************************************************
* 这是地址本管理程序的功能文件。实现写入文件、从本地文件中读入数据的功能
*****************************************************************************/

#ifndef  _ADDRBOOK_FILE_H_
#define  _ADDRBOOK_FILE_H_

#include "AddrInfo.h"

/*文件操作*/
int ReadDataFromFile(const char *filename, struct AddrInfo *pData);    /*从文件中读入保存的记录信息*/
int WriteDataToFile (const char *filename, struct AddrInfo *pData, int num);    /*将所有记录写入文件*/

#endif /*_ADDRBOOK_FILE_H_*/