
/* ==== FUN_100018c8 @ 100018c8 ==== 
 * signature: uint __stdcall FUN_100018c8(void)
 * body: 100018c8-100018f1
 */

uint FUN_100018c8(void)

{
  undefined8 uVar1;
  
  uVar1 = (*(code *)&SUB_10006118)();
  return (uint)uVar1 & 0xffff | (int)((ulonglong)uVar1 >> 0x20) << 0x10;
}


