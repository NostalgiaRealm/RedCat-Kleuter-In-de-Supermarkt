
/* ==== FUN_004113a9 @ 004113a9 ==== 
 * signature: undefined __stdcall FUN_004113a9(int * param_1)
 * body: 004113a9-004113ed
 */

void FUN_004113a9(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = *param_1;
  if (*(short *)(iVar2 + 0x1c) < 0) {
    piVar1 = (int *)(iVar2 + 0x18);
    if ((int *)*piVar1 != (int *)0x0) {
      iVar3 = *(int *)*piVar1;
      uVar4 = *(undefined4 *)(iVar3 + 10);
      *(undefined4 *)(iVar2 + 0x1e) = *(undefined4 *)(iVar3 + 6);
      *(undefined4 *)(iVar2 + 0x22) = uVar4;
      *(undefined1 *)(iVar2 + 0x33) = *(undefined1 *)(*(int *)*piVar1 + 0x20);
      *(undefined2 *)(iVar2 + 0x1c) = *(undefined2 *)(*(int *)*piVar1 + 4);
    }
  }
  return;
}


