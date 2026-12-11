
/* ==== FUN_004262c7 @ 004262c7 ==== 
 * signature: undefined2 __stdcall FUN_004262c7(int param_1, undefined4 param_2, uint param_3)
 * body: 004262c7-00426302
 */

undefined2 FUN_004262c7(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar2 = 0xcb;
  FUN_00426567(param_1);
  if (*(int *)(param_1 + 0x3c) != -1) {
    uVar1 = FUN_00426303(param_1,param_2,param_3);
    uVar2 = (undefined2)uVar1;
  }
  *(undefined2 *)(param_1 + 0x80) = uVar2;
  FUN_0042658d(param_1);
  return uVar2;
}


