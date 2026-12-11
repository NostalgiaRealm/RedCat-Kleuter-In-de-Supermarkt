
/* ==== FUN_004e32cc @ 004e32cc ==== 
 * signature: undefined __fastcall FUN_004e32cc(uint * param_1)
 * body: 004e32cc-004e343c
 */

void __fastcall FUN_004e32cc(uint *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  DWORD DVar4;
  undefined4 *puVar5;
  int iVar6;
  
  if (*(int *)((int)param_1 + 0xc6) != 0) {
    SetThreadPriority(*(HANDLE *)((int)param_1 + 0xa2),0xf);
    FUN_004e343d(param_1,0);
  }
  piVar1 = (int *)((int)param_1 + 0xa6);
  if (*piVar1 != 0) {
    puVar5 = (undefined4 *)((int)param_1 + 0xa2);
    if ((HANDLE)*puVar5 != (HANDLE)0x0) {
      DVar4 = WaitForSingleObject((HANDLE)*puVar5,100);
      if ((DVar4 == 0xffffffff) || (DVar4 == 0x102)) {
        TerminateThread((HANDLE)*puVar5,0);
      }
      CloseHandle((HANDLE)*puVar5);
      *puVar5 = 0;
      *piVar1 = 0;
    }
  }
  puVar5 = (undefined4 *)((int)param_1 + 0xc6);
  iVar6 = 5;
  param_1[0x18] = 0;
  do {
    if ((HANDLE)*puVar5 != (HANDLE)0x0) {
      CloseHandle((HANDLE)*puVar5);
      *puVar5 = 0;
    }
    puVar5 = puVar5 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  piVar2 = *(int **)((int)param_1 + 0xc2);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(int *)((int)param_1 + 0xc2) = 0;
  }
  uVar3 = *param_1;
  if (uVar3 != 0) {
    iVar6 = *(int *)(uVar3 + 0x14);
    if (iVar6 == 0) {
      FUN_0050ca20(uVar3);
      *param_1 = 0;
    }
    else if (uVar3 != 0) {
      while (iVar6 != 0) {
        uVar3 = *(uint *)(*param_1 + 0x14);
        FUN_0050ca20(*param_1);
        *param_1 = uVar3;
        iVar6 = *(int *)(uVar3 + 0x14);
      }
    }
  }
  uVar3 = param_1[0x16];
  if (uVar3 != 0) {
    if (*(uint *)(uVar3 + 0x40) != 0) {
      FUN_0050ca20(*(uint *)(uVar3 + 0x40));
      *(undefined4 *)(uVar3 + 0x40) = 0;
    }
    FUN_0050ca20(uVar3);
  }
  uVar3 = param_1[0x17];
  param_1[0x16] = 0;
  if (uVar3 != 0) {
    if (*(uint *)(uVar3 + 0x40) != 0) {
      FUN_0050ca20(*(uint *)(uVar3 + 0x40));
      *(undefined4 *)(uVar3 + 0x40) = 0;
    }
    FUN_0050ca20(uVar3);
  }
  param_1[0x17] = 0;
  _memset(param_1 + 2,0,0x28);
  _memset(param_1 + 0xc,0,0x28);
  *(undefined2 *)(param_1 + 0x1e) = 0;
  param_1[0x1d] = 0;
  param_1[0x1b] = 1;
  param_1[0x1c] = 1;
  *piVar1 = 0;
  return;
}


