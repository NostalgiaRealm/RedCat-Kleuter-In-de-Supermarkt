
/* ==== __getcwd @ 100079d0 ==== 
 * signature: char * __cdecl __getcwd(char * _DstBuf, int _SizeInBytes)
 * body: 100079d0-100079e4
 * note: Library Function - Single Match  __getcwd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __getcwd
   
   Library: Visual Studio 1998 Release */

char * __cdecl __getcwd(char *_DstBuf,int _SizeInBytes)

{
  char *pcVar1;
  
  pcVar1 = __getdcwd(0,_DstBuf,_SizeInBytes);
  return pcVar1;
}


