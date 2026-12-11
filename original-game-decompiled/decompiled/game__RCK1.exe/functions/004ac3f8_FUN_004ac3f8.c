
/* ==== FUN_004ac3f8 @ 004ac3f8 ==== 
 * signature: int __stdcall FUN_004ac3f8(int param_1)
 * body: 004ac3f8-004ac461
 */

int FUN_004ac3f8(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0x18);
  iVar3 = (**(code **)(**(int **)(param_1 + 8) + 0xc))
                    (*(int **)(param_1 + 8),&DAT_005252b0,&DAT_005252a0,piVar1);
  if (iVar3 == 0) {
    iVar3 = (**(code **)**(undefined4 **)(param_1 + 8))
                      (*(undefined4 **)(param_1 + 8),&DAT_00524700,param_1 + 0x1c);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x128) = 0x8000;
      *(int *)(param_1 + 0x124) = param_1 + 0x20;
    }
  }
  if ((iVar3 != 0) && (piVar2 = (int *)*piVar1, piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *piVar1 = 0;
  }
  return iVar3;
}


