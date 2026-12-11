
/* ==== FUN_10001824 @ 10001824 ==== 
 * signature: uint __stdcall FUN_10001824(void)
 * body: 10001824-10001845
 */

uint FUN_10001824(void)

{
  undefined8 uVar1;
  
  uVar1 = (*(code *)&SUB_10006118)();
  return (uint)uVar1 & 0xffff | (int)((ulonglong)uVar1 >> 0x20) << 0x10;
}


