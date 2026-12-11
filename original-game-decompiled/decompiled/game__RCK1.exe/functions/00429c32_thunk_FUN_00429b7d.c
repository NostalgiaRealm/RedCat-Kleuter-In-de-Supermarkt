
/* ==== thunk_FUN_00429b7d @ 00429c32 ==== 
 * signature: uint * __stdcall thunk_FUN_00429b7d(void)
 * body: 00429c32-00429c36
 * thunk to: FUN_00429b7d
 */

uint * thunk_FUN_00429b7d(void)

{
  undefined2 *puVar1;
  uint uVar2;
  bool bVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 uVar6;
  
  bVar3 = false;
  puVar4 = (uint *)FUN_004a8c73(0x26);
  if (puVar4 != (uint *)0x0) {
    *(undefined2 *)*puVar4 = 0;
    puVar5 = thunk_FUN_004299c9();
    *(uint **)(*puVar4 + 2) = puVar5;
    uVar2 = *puVar4;
    if (*(int *)(uVar2 + 2) != 0) {
      uVar6 = FUN_004a8c73(0x10);
      *(undefined4 *)(uVar2 + 6) = uVar6;
      uVar2 = *puVar4;
      if (*(int *)(uVar2 + 6) != 0) {
        uVar6 = FUN_004a8c73(0x10);
        *(undefined4 *)(uVar2 + 10) = uVar6;
        if (*(int *)(*puVar4 + 10) != 0) {
          *(undefined2 *)(*puVar4 + 0xe) = 0xffff;
          uVar6 = FUN_004a8c73(0x10);
          *(undefined4 *)(*puVar4 + 0x10) = uVar6;
          if (*(int *)(*puVar4 + 0x10) != 0) {
            bVar3 = true;
            FID_conflict__memcpy((void *)(*puVar4 + 0x14),DAT_005386d4,8);
          }
        }
      }
    }
    *(undefined4 *)(*puVar4 + 0x1c) = 0;
    uVar2 = *puVar4;
    puVar1 = (undefined2 *)(DAT_0052bef4 + 0xf6);
    *(undefined4 *)(uVar2 + 0x20) = *(undefined4 *)(DAT_0052bef4 + 0xf2);
    *(undefined2 *)(uVar2 + 0x24) = *puVar1;
  }
  if ((!bVar3) && (puVar4 != (uint *)0x0)) {
    FUN_0042adb6(puVar4);
    puVar4 = (uint *)0x0;
  }
  return puVar4;
}


