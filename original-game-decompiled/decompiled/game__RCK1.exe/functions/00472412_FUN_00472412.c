
/* ==== FUN_00472412 @ 00472412 ==== 
 * signature: undefined4 __stdcall FUN_00472412(void)
 * body: 00472412-00472451
 */

uint FUN_00472412(void)

{
  undefined2 extraout_var;
  uint uVar1;
  int local_c;
  int local_8;
  
  FUN_00471d27((byte *)&local_c);
  if (((local_c == 8) && (0x7a < local_8)) && (local_8 < 0x81)) {
    FUN_00471e21((ushort)local_8);
    uVar1 = CONCAT22(extraout_var,1);
  }
  else {
    uVar1 = FUN_00471d7f(&local_c);
    uVar1 = uVar1 & 0xffff0000;
  }
  return uVar1;
}


