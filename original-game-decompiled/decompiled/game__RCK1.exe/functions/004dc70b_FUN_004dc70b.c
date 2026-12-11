
/* ==== FUN_004dc70b @ 004dc70b ==== 
 * signature: undefined __stdcall FUN_004dc70b(int param_1)
 * body: 004dc70b-004dc81c
 */

void FUN_004dc70b(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar2 = DAT_0052bef4;
  DAT_0052bef4 = param_1;
  iVar1 = *(int *)(param_1 + 2);
  if (iVar1 == 0) {
    uVar3 = 0;
    uVar4 = 0;
  }
  else {
    uVar3 = *(undefined2 *)(iVar1 + 0x12);
    uVar4 = *(undefined2 *)(iVar1 + 0x10);
  }
  if ((DAT_0052b498 == 0) || (*(int *)(param_1 + 10) != DAT_0052b498)) {
    *(undefined2 *)(param_1 + 0x1a) = uVar3;
    *(undefined2 *)(DAT_0052bef4 + 0x1c) = uVar4;
    *(undefined2 *)(DAT_0052bef4 + 0x16) = 1;
    *(undefined2 *)(DAT_0052bef4 + 0x18) = 1;
    *(undefined2 *)(DAT_0052bef4 + 0x1e) = 0;
    *(undefined2 *)(DAT_0052bef4 + 0x20) = 0;
    *(undefined2 *)(DAT_0052bef4 + 0x22) = 0;
    *(undefined2 *)(DAT_0052bef4 + 0x24) = 0;
    *(undefined2 *)(DAT_0052bef4 + 0x2a) = 0;
    *(undefined2 *)(DAT_0052bef4 + 0x2c) = 0;
    *(undefined2 *)(DAT_0052bef4 + 0x26) = 1;
    *(undefined2 *)(DAT_0052bef4 + 0x28) = 1;
    *(undefined2 *)(DAT_0052bef4 + 0x2e) = 0;
    *(undefined2 *)(DAT_0052bef4 + 0x30) = 0;
    *(undefined2 *)(DAT_0052bef4 + 0x32) = 0;
    *(undefined2 *)(DAT_0052bef4 + 0x34) = 0;
    *(undefined4 *)(DAT_0052bef4 + 0x12) = 0;
    if ((*(short *)(DAT_0052bef4 + 0x1a) == 0) && (*(short *)(DAT_0052bef4 + 0x1c) == 0)) {
      *(undefined4 *)(DAT_0052bef4 + 0xe) = 0;
    }
    else {
      *(undefined4 *)(DAT_0052bef4 + 0xe) = 1;
    }
    FUN_004dc66d();
  }
  else {
    FUN_004dc81d();
  }
  DAT_0052bef4 = uVar2;
  return;
}


