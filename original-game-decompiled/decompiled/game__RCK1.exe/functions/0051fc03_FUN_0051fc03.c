
/* ==== FUN_0051fc03 @ 0051fc03 ==== 
 * signature: char * __stdcall FUN_0051fc03(short * param_1, char * param_2, short param_3)
 * body: 0051fc03-0051fc74
 */

char * FUN_0051fc03(short *param_1,char *param_2,short param_3)

{
  short *_Str1;
  short sVar1;
  int iVar2;
  size_t sVar3;
  
  sVar1 = *param_1;
  while( true ) {
    if (sVar1 == -1) {
      return (char *)0x0;
    }
    sVar1 = *param_1;
    _Str1 = param_1 + 1;
    iVar2 = _strcmp((char *)_Str1,param_2);
    sVar3 = _strlen((char *)_Str1);
    param_1 = (short *)((int)_Str1 + sVar3 + 1);
    if (((uint)param_1 & 1) != 0) {
      param_1 = (short *)((int)param_1 + 1);
    }
    if (sVar1 == param_3 && iVar2 == 0) break;
    param_1 = param_1 + 9;
    sVar1 = *param_1;
  }
  return (char *)param_1;
}


