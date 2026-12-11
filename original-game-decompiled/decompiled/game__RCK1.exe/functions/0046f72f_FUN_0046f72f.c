
/* ==== FUN_0046f72f @ 0046f72f ==== 
 * signature: undefined __stdcall FUN_0046f72f(undefined4 param_1, short param_2)
 * body: 0046f72f-0046f7bd
 */

void FUN_0046f72f(undefined *param_1,short param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_2 * 0xc + 0x14 + *DAT_00535a64);
  iVar2 = *piVar1;
  if (iVar2 == 1) {
    FUN_0046f932(param_1);
    FUN_00471d91();
  }
  else if (iVar2 == 2) {
    if ((param_2 == 7) || (param_2 == 8)) {
      FUN_0046f932(param_1);
      if ((DAT_00535c70 == 0) && (param_2 == 7)) {
        FUN_00471d91();
      }
    }
    else {
      FUN_00471cad(0x24);
    }
  }
  else if (iVar2 == 3) {
    (*(code *)piVar1[2])(param_1,*(undefined2 *)((int)piVar1 + 6));
  }
  else {
    FUN_00471cad(0x25);
  }
  return;
}


