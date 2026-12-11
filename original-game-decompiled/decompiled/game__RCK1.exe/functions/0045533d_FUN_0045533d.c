
/* ==== FUN_0045533d @ 0045533d ==== 
 * signature: undefined4 __stdcall FUN_0045533d(int param_1, undefined4 * param_2)
 * body: 0045533d-00455356
 */

undefined4 FUN_0045533d(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 0x18) = *param_2;
  *(undefined4 *)(iVar1 + 0x1c) = param_2[1];
  *(undefined4 *)(iVar1 + 0x20) = param_2[2];
  return 0;
}


