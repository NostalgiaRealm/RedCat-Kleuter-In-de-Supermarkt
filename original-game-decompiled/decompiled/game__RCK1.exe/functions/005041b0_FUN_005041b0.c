
/* ==== FUN_005041b0 @ 005041b0 ==== 
 * signature: undefined4 __stdcall FUN_005041b0(int param_1)
 * body: 005041b0-00504217
 */

undefined4 FUN_005041b0(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 4);
  FUN_0046a60c(*(int *)(*piVar3 + 0x30));
  iVar1 = *(int *)(*piVar3 + 0x28);
  if (iVar1 != 0) {
    piVar2 = *(int **)(*piVar3 + 0xc);
    (**(code **)(*piVar2 + 0x10))(piVar2,iVar1);
    *(undefined4 *)(*piVar3 + 0x28) = 0;
  }
  iVar1 = *(int *)(*piVar3 + 0x2c);
  if (iVar1 != 0) {
    piVar2 = *(int **)(*piVar3 + 0xc);
    (**(code **)(*piVar2 + 0x10))(piVar2,iVar1);
    *(undefined4 *)(*piVar3 + 0x2c) = 0;
  }
  iVar1 = *(int *)(*piVar3 + 0x30);
  if (iVar1 != 0) {
    piVar2 = *(int **)(*piVar3 + 0xc);
    (**(code **)(*piVar2 + 0x10))(piVar2,iVar1);
    *(undefined4 *)(*piVar3 + 0x30) = 0;
  }
  return 0;
}


