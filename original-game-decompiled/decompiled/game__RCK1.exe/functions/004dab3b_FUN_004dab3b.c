
/* ==== FUN_004dab3b @ 004dab3b ==== 
 * signature: undefined __stdcall FUN_004dab3b(byte * param_1)
 * body: 004dab3b-004dab73
 */

void FUN_004dab3b(byte *param_1)

{
  FUN_004da5e0(CONCAT22((short)((uint)param_1 >> 0x10),(ushort)*param_1),param_1 + 1,0x10001,0x10001
              );
  *DAT_00538548 = *DAT_00538548 | 0x80;
  return;
}


