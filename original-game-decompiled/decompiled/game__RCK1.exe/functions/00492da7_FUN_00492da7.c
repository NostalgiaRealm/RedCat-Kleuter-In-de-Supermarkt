
/* ==== FUN_00492da7 @ 00492da7 ==== 
 * signature: undefined __stdcall FUN_00492da7(undefined4 * param_1, char param_2)
 * body: 00492da7-00492df0
 */

void FUN_00492da7(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  undefined2 local_8 [2];
  
  uVar1 = DAT_0053487c;
  if (param_2 == '\0') {
    DAT_0053487c = 0;
    FUN_00496142((int *)0x0,param_1,param_1,local_8);
    DAT_0053487c = uVar1;
  }
  else {
    FUN_0049612a((int *)0x0,param_1,param_1);
  }
  return;
}


