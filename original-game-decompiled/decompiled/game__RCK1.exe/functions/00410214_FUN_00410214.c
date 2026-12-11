
/* ==== FUN_00410214 @ 00410214 ==== 
 * signature: int __stdcall FUN_00410214(undefined4 * param_1)
 * body: 00410214-00410272
 */

int FUN_00410214(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 1;
  if (*piVar1 == 0) {
    iVar2 = 0x428;
  }
  else {
    iVar2 = ICGetDisplayFormat(0,*param_1,*piVar1,0,param_1[4],param_1[5]);
    *(undefined4 *)(*piVar1 + 0x10) = 0;
    *(undefined2 *)(*piVar1 + 0xe) = *(undefined2 *)(**(int **)(*DAT_00532a84 + 0x16) + 0x20);
    if (iVar2 != 0) {
      ICClose(iVar2);
    }
    iVar2 = *(int *)(*piVar1 + 0x20) * 4 + 0x28;
  }
  return iVar2;
}


