
/* ==== FUN_10003160 @ 10003160 ==== 
 * signature: undefined4 __cdecl FUN_10003160(undefined4 param_1)
 * body: 10003160-1000317f
 */

undefined4 __cdecl FUN_10003160(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_10009e58 != (code *)0x0) {
    iVar1 = (*DAT_10009e58)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


