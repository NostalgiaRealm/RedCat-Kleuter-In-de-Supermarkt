
/* ==== entry @ 10001f52 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10001f52-1000201e
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_1000617c = DAT_1000617c + 1;
  }
  else if (param_2 == 0) {
    if (DAT_1000617c < 1) {
      return 0;
    }
    DAT_1000617c = DAT_1000617c + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10004470 != (code *)0x0) {
      iVar2 = (*DAT_10004470)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_10001e7a(param_1,param_2);
      goto LAB_10001f9e;
    }
LAB_10001fb0:
    if (iVar1 != 0) goto LAB_10001fc3;
  }
  else {
LAB_10001f9e:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10001000(param_1,param_2);
      goto LAB_10001fb0;
    }
  }
  if (param_2 == 1) {
    FUN_100021d1();
    FUN_10002329();
  }
LAB_10001fc3:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_10001e7a(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10004470 != (code *)0x0)) {
      iVar1 = (*DAT_10004470)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


