
/* ==== FUN_00472463 @ 00472463 ==== 
 * signature: undefined4 __stdcall FUN_00472463(void)
 * body: 00472463-004724ad
 */

uint FUN_00472463(void)

{
  undefined2 extraout_var;
  uint uVar1;
  int local_c;
  int local_8;
  
  FUN_00471d27((byte *)&local_c);
  if (((local_c == 8) && (0x9f < local_8)) && ((local_8 < 0xa5 || (local_8 == 0x16a)))) {
    FUN_00471e21((ushort)local_8);
    uVar1 = CONCAT22(extraout_var,1);
  }
  else {
    uVar1 = FUN_00471d7f(&local_c);
    uVar1 = uVar1 & 0xffff0000;
  }
  return uVar1;
}


