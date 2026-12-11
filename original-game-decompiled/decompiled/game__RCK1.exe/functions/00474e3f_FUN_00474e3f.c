
/* ==== FUN_00474e3f @ 00474e3f ==== 
 * signature: int __stdcall FUN_00474e3f(uint * param_1, short param_2)
 * body: 00474e3f-00474e99
 */

int FUN_00474e3f(uint *param_1,short param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  
  iVar2 = FUN_00474e33((int *)param_1);
  FUN_004fd590(param_1,iVar2 + param_2 * 2);
  FUN_005050ac(param_1);
  puVar3 = (undefined2 *)(*param_1 + iVar2);
  if (0 < param_2) {
    do {
      param_2 = param_2 + -1;
      uVar1 = FUN_00474b5e();
      *puVar3 = uVar1;
      puVar3 = puVar3 + 1;
    } while (param_2 != 0);
  }
  FUN_005050d2(param_1);
  return iVar2;
}


