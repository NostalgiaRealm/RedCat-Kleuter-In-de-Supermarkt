
/* ==== FUN_004a3f20 @ 004a3f20 ==== 
 * signature: undefined __stdcall FUN_004a3f20(void)
 * body: 004a3f20-004a3f5e
 */

void FUN_004a3f20(void)

{
  int iVar1;
  
  if ((*(short *)(**(int **)(*DAT_00532a84 + 0x16) + 0x20) == 8) &&
     (iVar1 = FUN_00438c9d(s_Palette_0052aa3c,s_PatchWindowsColors_0052aa44,1), iVar1 != 0)) {
    DAT_0052aa24 = 1;
    return;
  }
  DAT_0052aa24 = 0;
  return;
}


