
/* ==== FUN_004284e1 @ 004284e1 ==== 
 * signature: short __stdcall FUN_004284e1(int param_1, uint * param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: 004284e1-0042855c
 */

short FUN_004284e1(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  short sVar1;
  int iVar2;
  uint local_c;
  
  iVar2 = FUN_0042842e(param_1,param_2);
  if (param_2 != (uint *)0x0) {
    local_c = FUN_005050ac(param_2);
  }
  sVar1 = FUN_0042835b(param_1,param_3,iVar2,param_5);
  if ((sVar1 == 0) && (iVar2 != 0)) {
    if (param_2 == (uint *)0x0) {
      return 0;
    }
    sVar1 = FUN_00428404(param_1,local_c,param_4,param_5 + 8);
  }
  if (param_2 != (uint *)0x0) {
    FUN_005050d2(param_2);
  }
  return sVar1;
}


