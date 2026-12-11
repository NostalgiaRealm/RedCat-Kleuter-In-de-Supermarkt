
/* ==== FUN_004fef0e @ 004fef0e ==== 
 * signature: int __stdcall FUN_004fef0e(void)
 * body: 004fef0e-004fef46
 */

int FUN_004fef0e(void)

{
  int iVar1;
  BOOL BVar2;
  
  iVar1 = *DAT_00538784;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if ((*(char *)(iVar1 + 0x6e) != '\0') &&
       (BVar2 = IsWindowVisible(*(HWND *)(**(int **)(iVar1 + 0x82) + 0x10)), BVar2 != 0)) break;
    iVar1 = *(int *)(iVar1 + 0x90);
  }
  return iVar1;
}


