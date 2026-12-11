
/* ==== FUN_004177ba @ 004177ba ==== 
 * signature: undefined4 __stdcall FUN_004177ba(short param_1)
 * body: 004177ba-004177e8
 */

undefined4 FUN_004177ba(short param_1)

{
  return CONCAT31((int3)((uint)DAT_0052b1c0 >> 8),
                  '\x01' - (*(char *)(*(short *)(param_1 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168
                                      + 0x13 + *DAT_0052b1c0) == '\0'));
}


