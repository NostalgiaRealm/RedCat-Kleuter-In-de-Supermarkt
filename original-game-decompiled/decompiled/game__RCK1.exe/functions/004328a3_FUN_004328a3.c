
/* ==== FUN_004328a3 @ 004328a3 ==== 
 * signature: undefined __stdcall FUN_004328a3(undefined4 param_1, undefined2 param_2, int param_3, int param_4)
 * body: 004328a3-00432922
 */

void FUN_004328a3(undefined4 param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  short sVar2;
  int local_2c [9];
  undefined4 local_8;
  
  sVar2 = 6;
  do {
    local_8 = param_1;
    FUN_004326f6(sVar2,param_2,param_3,param_4,local_2c,(short *)&local_8);
    if ((((local_8._2_2_ == 0) &&
         (iVar1 = sVar2 * 0x18 + param_4, *(char *)(iVar1 + 0xfa8) == '\x10')) &&
        (*(short *)(iVar1 + 0xfac) == (short)param_1)) &&
       (*(short *)(iVar1 + 0xfae) == param_1._2_2_)) {
      FUN_00432631(sVar2,param_2,param_3,param_4,local_2c);
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 0x7e);
  return;
}


