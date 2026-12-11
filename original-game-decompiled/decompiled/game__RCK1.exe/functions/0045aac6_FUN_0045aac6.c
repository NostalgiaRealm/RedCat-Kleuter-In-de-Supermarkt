
/* ==== FUN_0045aac6 @ 0045aac6 ==== 
 * signature: undefined4 __stdcall FUN_0045aac6(undefined * param_1)
 * body: 0045aac6-0045aadd
 */

undefined4 FUN_0045aac6(undefined *param_1)

{
  undefined4 *puVar1;
  
  while( true ) {
    puVar1 = FUN_0045ac3c(param_1);
    if (puVar1 != (undefined4 *)0x0) break;
    param_1 = (undefined *)0x0;
  }
  return puVar1[5];
}


