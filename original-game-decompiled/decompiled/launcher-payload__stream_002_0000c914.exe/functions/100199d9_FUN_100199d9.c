
/* ==== FUN_100199d9 @ 100199d9 ==== 
 * signature: uint __cdecl FUN_100199d9(int param_1)
 * body: 100199d9-10019a03
 */

uint __cdecl FUN_100199d9(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_10025c00;
  while( true ) {
    if (DAT_10025c00 + DAT_10025bfc * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}


