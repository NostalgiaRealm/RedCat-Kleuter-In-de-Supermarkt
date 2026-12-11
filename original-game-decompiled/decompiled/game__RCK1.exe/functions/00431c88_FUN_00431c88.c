
/* ==== FUN_00431c88 @ 00431c88 ==== 
 * signature: HGLOBAL __stdcall FUN_00431c88(undefined4 * param_1)
 * body: 00431c88-00431daf
 */

HGLOBAL FUN_00431c88(undefined4 *param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  short sVar3;
  undefined4 uVar4;
  size_t sVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  void *local_18;
  void *local_14;
  uint *local_10;
  HGLOBAL local_c;
  undefined4 local_8;
  
  local_c = (HGLOBAL)0x0;
  local_8 = (void *)CONCAT13(*(short *)(param_1 + 2) < 0,(undefined3)local_8);
  FUN_004bf3c8(param_1);
  sVar3 = 1;
  if (local_8._3_1_ != '\0') {
    sVar3 = *(short *)(*(int *)param_1[1] + 0x20);
  }
  local_10 = FUN_004bf1d3(sVar3);
  if (local_10 != (uint *)0x0) {
    puVar1 = (uint *)*local_10;
    if (local_8._3_1_ == '\0') {
      *(ushort *)(puVar1 + 1) = *(ushort *)(param_1 + 2) | 0x8000;
      uVar4 = *(undefined4 *)((int)param_1 + 0xe);
      *(undefined4 *)((int)puVar1 + 6) = *(undefined4 *)((int)param_1 + 10);
      *(undefined4 *)((int)puVar1 + 10) = uVar4;
      *puVar1 = param_1[1];
    }
    else {
      puVar7 = *(uint **)param_1[1];
      puVar8 = puVar1;
      for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      *(short *)puVar8 = (short)*puVar7;
    }
    uVar4 = FUN_004cc160(puVar1,(undefined4 *)((int)puVar1 + 6),0x32);
    if ((char)uVar4 != '\0') {
      local_14 = (void *)FUN_004cc575((int *)local_10,&local_18);
      sVar3 = FUN_00431ebe((int)local_14);
      sVar3 = sVar3 + 0x28;
      sVar5 = FUN_00431ece((int)local_14);
      local_c = GlobalAlloc(0x42,(int)sVar3 + sVar5);
      if (local_c != (HGLOBAL)0x0) {
        local_8 = GlobalLock(local_c);
        if (local_8 != (LPVOID)0x0) {
          FUN_004a9151(local_14,local_8,(int)sVar3);
          local_8 = (void *)((int)local_8 + (int)sVar3);
          FUN_004a9151(local_18,local_8,sVar5);
          GlobalUnlock(local_c);
        }
      }
    }
    puVar2 = (undefined4 *)*local_10;
    *puVar2 = 0;
    *(undefined4 *)((int)puVar2 + 0x2a) = 0;
    FUN_0042ac94(local_10);
  }
  FUN_004bf3f2();
  return local_c;
}


