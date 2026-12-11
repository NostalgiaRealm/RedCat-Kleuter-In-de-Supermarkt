
/* ==== FUN_10009850 @ 10009850 ==== 
 * signature: undefined4 __cdecl FUN_10009850(int param_1)
 * body: 10009850-10009879
 */

undefined4 __cdecl FUN_10009850(int param_1)

{
  undefined4 uVar1;
  
  if (-1 < param_1) {
    if (param_1 < 3) {
      uVar1 = DAT_10013650;
      DAT_10013650 = param_1;
      return uVar1;
    }
    if (param_1 == 3) {
      return DAT_10013650;
    }
  }
  return 0xffffffff;
}


