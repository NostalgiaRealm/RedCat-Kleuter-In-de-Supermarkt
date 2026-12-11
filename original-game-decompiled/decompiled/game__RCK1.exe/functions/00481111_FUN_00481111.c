
/* ==== FUN_00481111 @ 00481111 ==== 
 * signature: undefined4 __stdcall FUN_00481111(short param_1)
 * body: 00481111-00481138
 */

undefined4 FUN_00481111(short param_1)

{
  return CONCAT22((short)((uint)DAT_00535d32 >> 0x10),
                  *(undefined2 *)
                   (*(short *)(param_1 * 0x2a + *(int *)(*DAT_00535d6e + 0x4a) + *DAT_00535d6e) *
                    0xe + 0x18 + *DAT_00535d32));
}


