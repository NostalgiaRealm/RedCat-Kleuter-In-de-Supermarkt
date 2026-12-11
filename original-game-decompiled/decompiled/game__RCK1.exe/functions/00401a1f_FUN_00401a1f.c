
/* ==== FUN_00401a1f @ 00401a1f ==== 
 * signature: undefined __stdcall FUN_00401a1f(int param_1)
 * body: 00401a1f-00401a59
 */

void FUN_00401a1f(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_004179d8(param_1,1);
    if (iVar1 != 0) {
      if ((*(byte *)(param_1 + 0xf) & 2) == 0) {
        FUN_00504cea(*(uint **)(param_1 + 0x10));
      }
      else {
        FUN_004d89e6(*(uint **)(param_1 + 0x10));
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}


