
/* ==== entry @ 10004dc0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10004dc0-10004e6c
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  if ((param_2 == 0) && (DAT_10013f08 == 0)) {
    return 0;
  }
  if ((param_2 != 1) && (param_2 != 2)) {
LAB_10004e1e:
    iVar1 = FUN_10004260(param_1);
    if ((param_2 == 1) && (iVar1 == 0)) {
      FUN_10004c50(param_1,0);
    }
    if ((param_2 == 0) || (param_2 == 3)) {
      iVar2 = FUN_10004c50(param_1,param_2);
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      if ((iVar1 != 0) && (DAT_100154d0 != (code *)0x0)) {
        iVar1 = (*DAT_100154d0)(param_1,param_2,param_3);
      }
    }
    return iVar1;
  }
  if (DAT_100154d0 != (code *)0x0) {
    iVar1 = (*DAT_100154d0)(param_1,param_2,param_3);
  }
  if (iVar1 != 0) {
    iVar1 = FUN_10004c50(param_1,param_2);
    if (iVar1 != 0) goto LAB_10004e1e;
  }
  return 0;
}


