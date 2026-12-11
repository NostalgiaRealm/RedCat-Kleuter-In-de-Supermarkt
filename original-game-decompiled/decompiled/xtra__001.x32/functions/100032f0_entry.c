
/* ==== entry @ 100032f0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 100032f0-1000339c
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  if ((param_2 == 0) && (DAT_10009e5c == 0)) {
    return 0;
  }
  if ((param_2 != 1) && (param_2 != 2)) {
LAB_1000334e:
    iVar1 = FUN_10002c60(param_1);
    if ((param_2 == 1) && (iVar1 == 0)) {
      FUN_10003180(param_1,0);
    }
    if ((param_2 == 0) || (param_2 == 3)) {
      iVar2 = FUN_10003180(param_1,param_2);
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      if ((iVar1 != 0) && (DAT_1000b2d4 != (code *)0x0)) {
        iVar1 = (*DAT_1000b2d4)(param_1,param_2,param_3);
      }
    }
    return iVar1;
  }
  if (DAT_1000b2d4 != (code *)0x0) {
    iVar1 = (*DAT_1000b2d4)(param_1,param_2,param_3);
  }
  if (iVar1 != 0) {
    iVar1 = FUN_10003180(param_1,param_2);
    if (iVar1 != 0) goto LAB_1000334e;
  }
  return 0;
}


