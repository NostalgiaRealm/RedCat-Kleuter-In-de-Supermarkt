
/* ==== FUN_00497394 @ 00497394 ==== 
 * signature: undefined __fastcall FUN_00497394(undefined4 param_1, undefined4 param_2)
 * body: 00497394-004973d1
 */

void __fastcall FUN_00497394(undefined4 param_1,undefined4 param_2)

{
  uint *local_4;
  
  local_4 = (uint *)0x0;
  FUN_00437c69(*(uint **)(DAT_0052e5d8 + 0x30),*(uint **)(DAT_0052e5d8 + 0x34),
               CONCAT22((short)((uint)param_2 >> 0x10),*(undefined2 *)(DAT_0052e5d8 + 0x2e)),
               &local_4);
  FUN_004973d2(*(undefined4 *)(DAT_0052f752 + 8),local_4);
  return;
}


