
/* ==== FUN_0049a2ef @ 0049a2ef ==== 
 * signature: uint * __stdcall FUN_0049a2ef(void)
 * body: 0049a2ef-0049a3ce
 */

uint * FUN_0049a2ef(void)

{
  ushort uVar1;
  int iVar2;
  uint *puVar3;
  size_t sVar4;
  void *_Dst;
  undefined4 unaff_EBP;
  int iVar5;
  byte local_114 [264];
  uint local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  iVar5 = 0;
  iVar2 = FUN_0050506e(*(uint **)(DAT_0052e5d8 + 0x34));
  local_c = *(short *)(DAT_0052e5d8 + 0x2e) + 1 + iVar2;
  puVar3 = (uint *)FUN_0050471d(local_c,1);
  if (puVar3 != (uint *)0x0) {
    local_6 = 1;
    if (0 < *(short *)(DAT_0052e5d8 + 0x2e)) {
      do {
        FUN_00437e78(local_6,local_114);
        if (local_114[0] == 0xff) {
          sVar4 = _strlen((char *)(local_114 + 1));
          uVar1 = (ushort)sVar4;
        }
        else {
          uVar1 = (ushort)local_114[0];
        }
        if ((short)uVar1 < 0x104) {
          uVar1 = uVar1 + 1;
        }
        sVar4 = (size_t)(short)uVar1;
        local_114[sVar4] = 0xd;
        if ((int)local_c < (int)(sVar4 + iVar5)) break;
        _Dst = (void *)(*puVar3 + iVar5);
        iVar5 = iVar5 + sVar4;
        FID_conflict__memcpy(_Dst,local_114 + 1,sVar4);
        local_6 = local_6 + 1;
      } while (local_6 <= *(short *)(DAT_0052e5d8 + 0x2e));
    }
    *(undefined1 *)(*puVar3 + iVar5) = 0;
    FUN_0050503c(puVar3,iVar5 + 1);
  }
  return puVar3;
}


