
/* ==== FUN_00497962 @ 00497962 ==== 
 * signature: uint __stdcall FUN_00497962(short param_1)
 * body: 00497962-00497997
 */

uint FUN_00497962(short param_1)

{
  undefined4 uVar1;
  byte local_14 [16];
  
  uVar1 = FUN_00459075((undefined4 *)local_14);
  return CONCAT31((int3)((uint)uVar1 >> 8),local_14[param_1 >> 3] >> ((byte)param_1 & 7)) &
         0xffffff01;
}


