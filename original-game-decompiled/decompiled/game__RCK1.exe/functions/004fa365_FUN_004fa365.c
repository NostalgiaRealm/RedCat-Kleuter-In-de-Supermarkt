
/* ==== FUN_004fa365 @ 004fa365 ==== 
 * signature: undefined __stdcall FUN_004fa365(uint * param_1, undefined1 param_2, ushort param_3, undefined1 param_4, short param_5)
 * body: 004fa365-004fa3a7
 */

void FUN_004fa365(uint *param_1,undefined1 param_2,ushort param_3,undefined1 param_4,short param_5)

{
  uint local_8;
  
  local_8 = CONCAT22(CONCAT11(param_2,param_4),(param_5 != 0 | 0xff80) << 8 | param_3) | 0x80000000;
  *param_1 = local_8;
  return;
}


