
/* ==== FUN_10017baa @ 10017baa ==== 
 * signature: uint __cdecl FUN_10017baa(HWND param_1)
 * body: 10017baa-10017c01
 */

uint __cdecl FUN_10017baa(HWND param_1)

{
  uint uVar1;
  tagRECT local_14;
  
  if (DAT_100254e9 == '\0') {
    uVar1 = GetDialogBaseUnits();
    return uVar1;
  }
  SetRect(&local_14,400,0x280,0,0);
  MapDialogRect(param_1,&local_14);
  return local_14.left / 0x4b | local_14.top / 0x41 << 0x10;
}


