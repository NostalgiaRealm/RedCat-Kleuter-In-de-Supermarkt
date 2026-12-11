
/* ==== FUN_0045726c @ 0045726c ==== 
 * signature: undefined4 __stdcall FUN_0045726c(undefined4 * param_1)
 * body: 0045726c-0045728e
 */

undefined4 FUN_0045726c(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0049233c();
  param_1[1] = iVar1;
  *param_1 = 6;
  if (iVar1 == 0) {
    *param_1 = 2;
  }
  return 0;
}


