
/* ==== FUN_00408420 @ 00408420 ==== 
 * signature: bool __cdecl FUN_00408420(LPCSTR param_1)
 * body: 00408420-00408460
 */

bool __cdecl FUN_00408420(LPCSTR param_1)

{
  BOOL BVar1;
  
  FUN_004084e1(param_1,0);
  BVar1 = RemoveDirectoryA(param_1);
  if (((DAT_00413818 != 0) && (BVar1 != 0)) && (DAT_00413c88 != (code *)0x0)) {
    (*DAT_00413c88)(0x10,1,param_1,0);
  }
  return BVar1 == 0;
}


