
/* ==== entry @ 10002bc9 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10002bc9-10002c95
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_100093bc = DAT_100093bc + 1;
  }
  else if (param_2 == 0) {
    if (DAT_100093bc < 1) {
      return 0;
    }
    DAT_100093bc = DAT_100093bc + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_100074b4 != (code *)0x0) {
      iVar2 = (*DAT_100074b4)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_10002af1(param_1,param_2);
      goto LAB_10002c15;
    }
LAB_10002c27:
    if (iVar1 != 0) goto LAB_10002c3a;
  }
  else {
LAB_10002c15:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10001000(param_1,param_2);
      goto LAB_10002c27;
    }
  }
  if (param_2 == 1) {
    FUN_1000419c();
    FUN_10003101();
  }
LAB_10002c3a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_10002af1(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_100074b4 != (code *)0x0)) {
      iVar1 = (*DAT_100074b4)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


