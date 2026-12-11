
/* ==== FUN_00494040 @ 00494040 ==== 
 * signature: undefined __stdcall FUN_00494040(uint * param_1, byte param_2, short param_3, char param_4)
 * body: 00494040-004940ac
 */

void FUN_00494040(uint *param_1,byte param_2,short param_3,char param_4)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_00417896(*param_1);
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + 0xe);
    if ((cVar1 == '\x02') || (cVar1 == '\t')) {
      if (param_3 == 5) {
        param_4 = param_4 == '\0';
      }
      FUN_004bef80((uint *)(iVar2 + 0x20),(byte)param_3,param_4);
      FUN_004925db(*param_1,8);
    }
    else if (cVar1 == '\n') {
      FUN_00493f6e(param_1,param_2,param_4);
      FUN_00417aea(*param_1,9);
    }
  }
  return;
}


