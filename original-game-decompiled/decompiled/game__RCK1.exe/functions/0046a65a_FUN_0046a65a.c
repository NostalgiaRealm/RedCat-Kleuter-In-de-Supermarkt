
/* ==== FUN_0046a65a @ 0046a65a ==== 
 * signature: undefined4 __stdcall FUN_0046a65a(int param_1)
 * body: 0046a65a-0046a716
 */

undefined4 FUN_0046a65a(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int unaff_EBX;
  
  if (param_1 != 0) {
    piVar3 = (int *)(param_1 + 0x20);
    if (*piVar3 == 0) {
      *piVar3 = (int)FUN_0050541a;
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      *(code **)(param_1 + 0x24) = FUN_0050542c;
    }
    piVar1 = (int *)(param_1 + 0x1c);
    iVar2 = (*(code *)*piVar3)(*(undefined4 *)(param_1 + 0x28),1,0x18);
    *piVar1 = iVar2;
    if (iVar2 == 0) {
      return 0xfffffffc;
    }
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(*piVar1 + 0xc) = 0;
    if (unaff_EBX < 0) {
      unaff_EBX = -unaff_EBX;
      *(undefined4 *)(*piVar1 + 0xc) = 1;
    }
    if ((7 < unaff_EBX) && (unaff_EBX < 0x10)) {
      *(int *)(*piVar1 + 0x10) = unaff_EBX;
      iVar2 = *piVar1;
      piVar3 = FUN_00468f1e(param_1);
      *(int **)(iVar2 + 0x14) = piVar3;
      if (*(int *)(*piVar1 + 0x14) == 0) {
        FUN_0046a60c(param_1);
        return 0xfffffffc;
      }
      FUN_0046a5c3(param_1);
      return 0;
    }
    FUN_0046a60c(param_1);
  }
  return 0xfffffffe;
}


