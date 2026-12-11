
/* ==== FUN_004f703f @ 004f703f ==== 
 * signature: bool __stdcall FUN_004f703f(int param_1)
 * body: 004f703f-004f7165
 */

bool FUN_004f703f(int param_1)

{
  undefined4 uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  short sStack_16;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  short local_8;
  bool bStack_5;
  
  bVar2 = false;
  if (*(char *)(DAT_0052e5d8 + 0x9d7) == '\0') {
    local_10 = DAT_00532c4c;
    FUN_004f6ee8(param_1,&local_14,&local_8,&local_c);
    if (*(char *)(local_c + 0x5f34) != '\0') {
      iVar4 = (int)local_8;
      if ((*(byte *)(iVar4 * 0x18 + 0xfbc + local_c) & 0x80) != 0) {
        uVar1 = *(undefined4 *)(local_c + 0x5142 + iVar4 * 4);
        _local_8 = CONCAT13(0 < *(short *)(local_c + 0x532e + iVar4 * 2),_local_8);
        sStack_16 = (short)((uint)uVar1 >> 0x10);
        sStack_16 = sStack_16 - local_10._2_2_;
        sVar5 = (short)uVar1 - (short)local_10;
        do {
          FUN_004590d6((undefined2 *)&local_10);
          DAT_00532c4c = local_10;
          local_10 = CONCAT22(local_10._2_2_ + sStack_16,(short)local_10 + sVar5);
          if (bStack_5 != false) {
            FUN_004f9726(local_c,(short)_local_8,(short *)&local_10);
          }
          *(undefined4 *)(local_c + 0x5142 + local_8 * 4) = local_10;
          FUN_004040f0(param_1);
          FUN_004f83f9();
          if (*(char *)(DAT_0052e5d8 + 0x9d7) != '\0') {
            return false;
          }
          FUN_004f6ee8(param_1,&local_14,&local_8,&local_c);
          uVar3 = FUN_0045929d();
        } while ((char)uVar3 != '\0');
        bVar2 = true;
      }
    }
    if (bVar2) {
      FUN_004f6f24(local_c,(ushort)_local_8,local_14);
    }
    FUN_004040f0(param_1);
  }
  return bVar2;
}


