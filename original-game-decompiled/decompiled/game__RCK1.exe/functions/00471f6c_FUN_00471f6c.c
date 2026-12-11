
/* ==== FUN_00471f6c @ 00471f6c ==== 
 * signature: undefined4 __stdcall FUN_00471f6c(byte * param_1, short param_2)
 * body: 00471f6c-00471f93
 */

undefined4 FUN_00471f6c(byte *param_1,short param_2)

{
  undefined4 uVar1;
  short local_6;
  
  uVar1 = FUN_00471d3b(param_1,&local_6);
  return CONCAT31((int3)(CONCAT22((short)((uint)uVar1 >> 0x10),local_6 - param_2) >> 8),
                  (short)(local_6 - param_2) == 0);
}


