
/* ==== FUN_100022e0 @ 100022e0 ==== 
 * signature: int __stdcall FUN_100022e0(undefined4 * param_1)
 * body: 100022e0-1000232c
 */

int FUN_100022e0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10002470(param_1);
    }
    FUN_10004310(param_1,(int *)piVar1[3]);
    DAT_10013ef8 = DAT_10013ef8 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}


