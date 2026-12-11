
/* ==== FUN_004db38b @ 004db38b ==== 
 * signature: undefined __stdcall FUN_004db38b(int param_1)
 * body: 004db38b-004db3ca
 */

void FUN_004db38b(int param_1)

{
  ushort uVar1;
  
  uVar1 = 0;
  while (((&DAT_00537870)[uVar1] == 0 || (*(int *)((&DAT_00537870)[uVar1] + 10) != param_1))) {
    uVar1 = uVar1 + 1;
    if (0x3f < uVar1) {
      return;
    }
  }
  FUN_004a8d9f((&DAT_00537870)[uVar1]);
  (&DAT_00537870)[uVar1] = 0;
  return;
}


