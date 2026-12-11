
/* ==== FUN_100018c4 @ 100018c4 ==== 
 * signature: uint __stdcall FUN_100018c4(void)
 * body: 100018c4-100018c7
 */

uint FUN_100018c4(void)

{
  undefined8 uVar1;
  
  uVar1 = (*(code *)&SUB_10006118)();
  return (uint)uVar1 & 0xffff | (int)((ulonglong)uVar1 >> 0x20) << 0x10;
}


