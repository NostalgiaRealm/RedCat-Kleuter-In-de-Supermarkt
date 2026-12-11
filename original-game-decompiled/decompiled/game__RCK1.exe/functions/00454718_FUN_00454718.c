
/* ==== FUN_00454718 @ 00454718 ==== 
 * signature: undefined4 __stdcall FUN_00454718(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00454718-00454752
 */

undefined4 FUN_00454718(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 4);
  *(undefined4 *)(*piVar1 + 0x18) = param_2;
  *(undefined4 *)(*piVar1 + 0x30) = 0;
  *(undefined4 *)(*piVar1 + 0x1c) = param_3;
  *(undefined4 *)(*piVar1 + 0x24) = 0;
  *(undefined4 *)(*piVar1 + 0x28) = param_4;
  *(undefined4 *)(*piVar1 + 0x2c) = 0;
  return 0;
}


