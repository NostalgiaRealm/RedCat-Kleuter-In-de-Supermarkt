
/* ==== FUN_00453c64 @ 00453c64 ==== 
 * signature: undefined4 __stdcall FUN_00453c64(int param_1, undefined4 * param_2)
 * body: 00453c64-00453c80
 */

undefined4 FUN_00453c64(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = param_2[1];
  iVar2 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x18) = *param_2;
  *(undefined4 *)(iVar2 + 0x1c) = uVar1;
  return 0;
}


