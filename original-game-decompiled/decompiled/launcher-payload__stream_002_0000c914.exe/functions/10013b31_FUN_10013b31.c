
/* ==== FUN_10013b31 @ 10013b31 ==== 
 * signature: int __cdecl FUN_10013b31(LPCSTR param_1)
 * body: 10013b31-10013b46
 */

int __cdecl FUN_10013b31(LPCSTR param_1)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  return (DVar1 != 0xffffffff) - 1;
}


