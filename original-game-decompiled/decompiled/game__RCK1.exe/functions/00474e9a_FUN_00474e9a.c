
/* ==== FUN_00474e9a @ 00474e9a ==== 
 * signature: int __stdcall FUN_00474e9a(uint * param_1, short param_2)
 * body: 00474e9a-00474f02
 */

int FUN_00474e9a(uint *param_1,short param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  iVar2 = FUN_00474e33((int *)param_1);
  FUN_004fd590(param_1,iVar2 + param_2 * 8);
  FUN_005050ac(param_1);
  piVar4 = (int *)(*param_1 + iVar2);
  if (0 < param_2) {
    do {
      sVar1 = FUN_00474b5e();
      param_2 = param_2 + -1;
      *piVar4 = (int)sVar1;
      uVar3 = FUN_00474b84();
      piVar4[1] = uVar3;
      piVar4 = piVar4 + 2;
    } while (param_2 != 0);
  }
  FUN_005050d2(param_1);
  return iVar2;
}


