
/* ==== FUN_00460f4e @ 00460f4e ==== 
 * signature: undefined __stdcall FUN_00460f4e(undefined4 * param_1)
 * body: 00460f4e-00460fa0
 */

void FUN_00460f4e(undefined4 *param_1)

{
  uint *local_8;
  
  local_8 = (uint *)0x0;
  if (0 < *(short *)(DAT_0052e5d8 + 0x2e)) {
    FUN_00437c69(*(uint **)(DAT_0052e5d8 + 0x30),*(uint **)(DAT_0052e5d8 + 0x34),
                 CONCAT22((short)((uint)DAT_0052e5d8 >> 0x10),*(short *)(DAT_0052e5d8 + 0x2e)),
                 &local_8);
  }
  DAT_0052f748 = FUN_0045e3d8(param_1,0x56574c42,0x400,local_8,'\x01');
  return;
}


