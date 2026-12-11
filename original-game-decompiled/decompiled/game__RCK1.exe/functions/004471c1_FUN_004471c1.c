
/* ==== FUN_004471c1 @ 004471c1 ==== 
 * signature: undefined4 __stdcall FUN_004471c1(uint * param_1)
 * body: 004471c1-004471de
 */

undefined4 FUN_004471c1(uint *param_1)

{
  *param_1 = (*(uint *)(**(int **)(DAT_0052e5d8 + 0x66) + 0xc) & 0x40) >> 6;
  return 0;
}


