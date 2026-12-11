
/* ==== FUN_100011b0 @ 100011b0 ==== 
 * signature: int __stdcall FUN_100011b0(undefined4 * param_1)
 * body: 100011b0-100011fc
 */

int FUN_100011b0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10001300(param_1);
    }
    FUN_10002d10(param_1,(int *)piVar1[3]);
    DAT_10009e54 = DAT_10009e54 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}


