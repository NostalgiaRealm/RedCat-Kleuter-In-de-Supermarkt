
/* ==== FUN_0043dc8a @ 0043dc8a ==== 
 * signature: undefined __stdcall FUN_0043dc8a(void)
 * body: 0043dc8a-0043dcad
 */

void FUN_0043dc8a(void)

{
  ushort uVar1;
  
  uVar1 = 0;
  if (*(short *)(DAT_00533aa0 + 4) != 0) {
    do {
      FUN_0043dc26(uVar1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(DAT_00533aa0 + 4));
  }
  return;
}


