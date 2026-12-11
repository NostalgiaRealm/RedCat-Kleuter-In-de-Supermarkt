
/* ==== FUN_100137d6 @ 100137d6 ==== 
 * signature: undefined4 __cdecl FUN_100137d6(LPSTR param_1)
 * body: 100137d6-1001381b
 */

undefined4 __cdecl FUN_100137d6(LPSTR param_1)

{
  BOOL BVar1;
  
  if (DAT_1002588c != 0) {
    BVar1 = FindNextFileA(*(HANDLE *)(param_1 + 0x104),(LPWIN32_FIND_DATAA)(param_1 + 0x108));
    if (BVar1 != 0) {
      lstrcpyA(param_1,param_1 + 0x134);
      *(DWORD *)(param_1 + 0x100) = ((LPWIN32_FIND_DATAA)(param_1 + 0x108))->dwFileAttributes;
      return 0;
    }
  }
  return 1;
}


