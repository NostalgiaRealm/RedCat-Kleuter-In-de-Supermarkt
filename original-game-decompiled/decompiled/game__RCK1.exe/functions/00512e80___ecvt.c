
/* ==== __ecvt @ 00512e80 ==== 
 * signature: char * __cdecl __ecvt(double _Val, int _NumOfDigits, int * _PtDec, int * _PtSign)
 * body: 00512e80-00512eb7
 * note: Library Function - Single Match  __ecvt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ecvt
   
   Library: Visual Studio 1998 Release */

char * __cdecl __ecvt(double _Val,int _NumOfDigits,int *_PtDec,int *_PtSign)

{
  int *piVar1;
  char *pcVar2;
  size_t sVar3;
  
  sVar3 = _NumOfDigits;
  piVar1 = (int *)__fltout();
  pcVar2 = __fpcvt(piVar1,sVar3,_PtDec,(uint *)_PtSign);
  if (pcVar2[_NumOfDigits] != '\0') {
    pcVar2[_NumOfDigits] = '\0';
  }
  return pcVar2;
}


