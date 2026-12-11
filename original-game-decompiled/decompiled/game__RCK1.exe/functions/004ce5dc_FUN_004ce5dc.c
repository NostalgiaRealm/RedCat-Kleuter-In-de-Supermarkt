
/* ==== FUN_004ce5dc @ 004ce5dc ==== 
 * signature: undefined __stdcall FUN_004ce5dc(undefined4 param_1, short param_2)
 * body: 004ce5dc-004ce692
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ce5dc(undefined4 param_1,short param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_00537970 + 0x2a);
  _DAT_00537ae8 = uVar1;
  uVar1 = _DAT_00537ae8;
  DAT_00537aec = *(ushort *)(DAT_00537970 + 0x2e);
  if (param_2 < 9) {
    DAT_00537b11 = *(undefined1 *)(DAT_00537970 + 0x54);
  }
  else {
    DAT_00537aea = (ushort)(uVar1 >> 0x10);
    if (param_2 == 0x10) {
      DAT_00537b04 = (uVar1 >> 1 & 0x7c1f | (uint)(DAT_00537aea >> 6)) & 0xffffffe0 |
                     (uint)(DAT_00537aec >> 0xb);
    }
    else if ((param_2 == 0x18) || (param_2 == 0x20)) {
      DAT_00537b04 = (uVar1 & 0xff00) << 8 | (uint)(DAT_00537aec >> 8) | DAT_00537aea & 0xff00;
    }
  }
  _DAT_00537ae8 = uVar1;
  return;
}


