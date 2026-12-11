
/* ==== FUN_10001ee0 @ 10001ee0 ==== 
 * signature: uint __stdcall FUN_10001ee0(LPCSTR param_1)
 * body: 10001ee0-10001f0b
 */

uint FUN_10001ee0(LPCSTR param_1)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  return (DVar1 != 0xffffffff) - 1 & 0x80040006;
}


