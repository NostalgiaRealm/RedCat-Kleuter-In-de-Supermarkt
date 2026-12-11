
/* ==== FUN_00435f0f @ 00435f0f ==== 
 * signature: undefined8 __stdcall FUN_00435f0f(void)
 * body: 00435f0f-00435f50
 */

undefined8 FUN_00435f0f(void)

{
  undefined8 local_c;
  
  local_c = FUN_00435ec3(DAT_00532b4e,(undefined4 *)(DAT_00532b4e + 0x10));
  FUN_00501af0((short *)&local_c);
  FUN_00501af0((short *)((int)&local_c + 4));
  return local_c;
}


