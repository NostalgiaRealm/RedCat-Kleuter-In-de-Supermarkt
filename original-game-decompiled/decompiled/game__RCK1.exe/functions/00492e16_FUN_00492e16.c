
/* ==== FUN_00492e16 @ 00492e16 ==== 
 * signature: undefined __stdcall FUN_00492e16(undefined4 * param_1, char param_2)
 * body: 00492e16-00492e40
 */

void FUN_00492e16(undefined4 *param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00492df1(param_1);
  if (uVar1 != 0) {
    FUN_004bef80((uint *)(uVar1 + 0x20),8,param_2);
    FUN_00417aea(*param_1,9);
  }
  return;
}


