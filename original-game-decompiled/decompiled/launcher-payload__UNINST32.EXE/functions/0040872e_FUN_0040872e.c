
/* ==== FUN_0040872e @ 0040872e ==== 
 * signature: int __cdecl FUN_0040872e(LPCSTR param_1)
 * body: 0040872e-00408743
 */

int __cdecl FUN_0040872e(LPCSTR param_1)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  return (DVar1 != 0xffffffff) - 1;
}


