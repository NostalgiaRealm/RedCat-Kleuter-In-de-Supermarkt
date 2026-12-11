
/* ==== FUN_0043fb02 @ 0043fb02 ==== 
 * signature: undefined __stdcall FUN_0043fb02(void)
 * body: 0043fb02-0043fb57
 */

void FUN_0043fb02(void)

{
  int iVar1;
  
  DAT_00528f20 = DAT_00538554;
  DAT_00528f24 = 0;
  DAT_00528f28 = 0;
  for (iVar1 = *DAT_00538784; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x90)) {
    if (DAT_00528f24 == 0) {
      DAT_00528f24 = *(int *)(**(int **)(iVar1 + 0x82) + 0x10);
    }
  }
  return;
}


