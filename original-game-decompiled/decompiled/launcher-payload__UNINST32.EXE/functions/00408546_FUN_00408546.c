
/* ==== FUN_00408546 @ 00408546 ==== 
 * signature: bool __cdecl FUN_00408546(LPSTR param_1)
 * body: 00408546-00408582
 */

bool __cdecl FUN_00408546(LPSTR param_1)

{
  BOOL BVar1;
  
  BVar1 = FindNextFileA(*(HANDLE *)(param_1 + 0x104),(LPWIN32_FIND_DATAA)(param_1 + 0x108));
  if (BVar1 != 0) {
    lstrcpyA(param_1,param_1 + 0x134);
    *(DWORD *)(param_1 + 0x100) = ((LPWIN32_FIND_DATAA)(param_1 + 0x108))->dwFileAttributes;
  }
  return BVar1 == 0;
}


