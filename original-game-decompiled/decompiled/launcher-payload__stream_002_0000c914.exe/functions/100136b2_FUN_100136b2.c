
/* ==== FUN_100136b2 @ 100136b2 ==== 
 * signature: bool __cdecl FUN_100136b2(LPCSTR param_1)
 * body: 100136b2-100136c1
 */

bool __cdecl FUN_100136b2(LPCSTR param_1)

{
  BOOL BVar1;
  
  BVar1 = SetCurrentDirectoryA(param_1);
  return (bool)('\x01' - (BVar1 != 0));
}


