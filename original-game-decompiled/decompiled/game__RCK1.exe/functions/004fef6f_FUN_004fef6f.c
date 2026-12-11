
/* ==== FUN_004fef6f @ 004fef6f ==== 
 * signature: undefined __stdcall FUN_004fef6f(int param_1)
 * body: 004fef6f-004ff062
 */

void FUN_004fef6f(int param_1)

{
  int iVar1;
  HWND pHVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  short local_8 [4];
  
  iVar1 = (&DAT_00537870)[*(short *)(param_1 + 0x5a)];
  piVar6 = DAT_0052c378;
  if (param_1 != DAT_0052c374) {
    piVar6 = *(int **)(param_1 + 0x18);
  }
  if (*(char *)(param_1 + 0x6e) == '\0') {
    *(undefined4 *)(iVar1 + 0x106) = 1;
    FUN_004d8b96(piVar6);
  }
  else {
    pHVar2 = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
    FUN_004d86f7(*(undefined4 **)(param_1 + 0x76),piVar6);
    iVar4 = param_1;
    while (iVar4 = FUN_00500567(iVar4,1,(HWND)0x0), iVar4 != 0) {
      uVar5 = FUN_004dfc5f((short *)(*piVar6 + 2),(short *)(**(int **)(iVar4 + 0x72) + 2),local_8);
      if ((char)uVar5 != '\0') {
        FUN_004d89d0(piVar6,*(int **)(iVar4 + 0x72),piVar6);
      }
    }
    FUN_004dc587(pHVar2,iVar1,piVar6);
    if (param_1 != DAT_0052c374) {
      FUN_004d86f7(piVar6,DAT_0052bf24);
      FUN_004dc5f5(iVar1,DAT_0052bf24);
      sVar3 = FUN_004d83f4(*(HDC *)(iVar1 + 10),DAT_0052bf24);
      *(undefined4 *)(iVar1 + 0x106) = 1;
      if (sVar3 != 1) {
        *(undefined4 *)(iVar1 + 0x106) = 0;
      }
    }
  }
  return;
}


