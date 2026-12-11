
/* ==== FUN_0040bb60 @ 0040bb60 ==== 
 * signature: undefined4 __cdecl FUN_0040bb60(undefined4 param_1)
 * body: 0040bb60-0040bb7f
 */

undefined4 __cdecl FUN_0040bb60(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00413478 != (code *)0x0) {
    iVar1 = (*DAT_00413478)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


