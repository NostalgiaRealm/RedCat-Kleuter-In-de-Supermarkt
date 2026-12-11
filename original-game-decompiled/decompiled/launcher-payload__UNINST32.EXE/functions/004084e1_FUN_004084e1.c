
/* ==== FUN_004084e1 @ 004084e1 ==== 
 * signature: bool __cdecl FUN_004084e1(LPCSTR param_1, DWORD param_2)
 * body: 004084e1-00408503
 */

bool __cdecl FUN_004084e1(LPCSTR param_1,DWORD param_2)

{
  BOOL BVar1;
  
  if (param_2 == 0) {
    param_2 = 0x80;
  }
  BVar1 = SetFileAttributesA(param_1,param_2);
  return (bool)('\x01' - (BVar1 != 0));
}


