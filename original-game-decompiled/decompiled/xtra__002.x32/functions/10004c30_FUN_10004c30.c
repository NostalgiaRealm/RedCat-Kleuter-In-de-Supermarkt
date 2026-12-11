
/* ==== FUN_10004c30 @ 10004c30 ==== 
 * signature: undefined4 __cdecl FUN_10004c30(undefined4 param_1)
 * body: 10004c30-10004c4f
 */

undefined4 __cdecl FUN_10004c30(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_10013f04 != (code *)0x0) {
    iVar1 = (*DAT_10013f04)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


