
/* ==== FUN_00492f7b @ 00492f7b ==== 
 * signature: undefined __stdcall FUN_00492f7b(undefined4 * param_1, char param_2)
 * body: 00492f7b-00492fa5
 */

void FUN_00492f7b(undefined4 *param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00492df1(param_1);
  if (uVar1 != 0) {
    FUN_004bef80((uint *)(uVar1 + 0x20),10,param_2);
    FUN_00417aea(*param_1,9);
  }
  return;
}


