
/* ==== FUN_0040b758 @ 0040b758 ==== 
 * signature: uint __stdcall FUN_0040b758(uint param_1, uint param_2, ushort param_3, ushort param_4)
 * body: 0040b758-0040b913
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0040b758(uint param_1,uint param_2,ushort param_3,ushort param_4)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = DAT_0052815c;
  DAT_0052815c = DAT_0052815c & ~param_1;
  DAT_0052815c = DAT_0052815c | param_2 & param_1;
  if ((param_3 & 0x20) != 0) {
    DAT_0052b404 = (uint)((param_4 & 0x20) != 0);
  }
  if ((param_3 & 0x10) != 0) {
    DAT_0052b5bc = (uint)((param_4 & 0x10) != 0);
  }
  if ((param_3 & 1) != 0) {
    DAT_0052bee8 = (uint)((param_4 & 1) == 0);
  }
  if ((param_3 & 2) != 0) {
    bVar2 = (param_4 & 2) != 0;
    if (DAT_0052bef4 != 0) {
      if ((bool)*(char *)(DAT_0052bef4 + 0x12f) != bVar2) {
        *(byte *)(DAT_0052bef4 + 0x48) = *(byte *)(DAT_0052bef4 + 0x48) | 1;
      }
      *(bool *)(DAT_0052bef4 + 0x12f) = bVar2;
    }
  }
  if ((param_3 & 4) != 0) {
    DAT_0052bee0 = (uint)((param_4 & 4) != 0);
  }
  if ((param_3 & 8) != 0) {
    DAT_0052b2b8 = (uint)((param_4 & 8) != 0);
  }
  if ((param_3 & 0x1000) != 0) {
    _DAT_0052b510 = (uint)((param_4 & 0x1000) != 0);
  }
  if ((param_3 & 0x2000) != 0) {
    DAT_0052b50c = (uint)((param_4 & 0x2000) != 0);
  }
  if ((param_3 & 0x40) != 0) {
    DAT_0052b508 = (uint)((param_4 & 0x40) != 0);
  }
  if ((param_3 & 0x80) != 0) {
    DAT_0052bee4 = (uint)((param_4 & 0x80) != 0);
  }
  if ((param_3 & 0x100) != 0) {
    _DAT_0052b2bc = (uint)((param_4 & 0x100) != 0);
  }
  if ((param_3 & 0x4000) != 0) {
    DAT_00528784 = (uint)((param_4 & 0x4000) != 0);
  }
  if ((param_3 & 0x8000) != 0) {
    DAT_0052b868 = (uint)((param_4 & 0x8000) != 0);
  }
  if ((param_3 & 0x200) != 0) {
    DAT_0052b51c = (uint)((param_4 & 0x200) != 0);
  }
  return uVar1;
}


