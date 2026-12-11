
/* ==== FUN_0045aaae @ 0045aaae ==== 
 * signature: undefined4 __stdcall FUN_0045aaae(undefined * param_1)
 * body: 0045aaae-0045aac5
 */

undefined4 FUN_0045aaae(undefined *param_1)

{
  undefined4 *puVar1;
  
  while( true ) {
    puVar1 = FUN_0045ac3c(param_1);
    if (puVar1 != (undefined4 *)0x0) break;
    param_1 = (undefined *)0x0;
  }
  return puVar1[4];
}


