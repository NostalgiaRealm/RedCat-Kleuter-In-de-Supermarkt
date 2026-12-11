
/* ==== FUN_00452ca5 @ 00452ca5 ==== 
 * signature: undefined4 __stdcall FUN_00452ca5(int param_1, undefined4 * param_2)
 * body: 00452ca5-00452cc1
 */

undefined4 FUN_00452ca5(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = param_2[1];
  iVar2 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x18) = *param_2;
  *(undefined4 *)(iVar2 + 0x1c) = uVar1;
  return 0;
}


