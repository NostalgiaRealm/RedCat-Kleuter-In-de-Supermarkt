
/* ==== FUN_0046a5c3 @ 0046a5c3 ==== 
 * signature: undefined4 __stdcall FUN_0046a5c3(int param_1)
 * body: 0046a5c3-0046a60b
 */

undefined4 FUN_0046a5c3(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int local_4;
  
  if ((param_1 == 0) || (puVar1 = *(uint **)(param_1 + 0x1c), puVar1 == (uint *)0x0)) {
    uVar2 = 0xfffffffe;
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *puVar1 = (puVar1[3] == 0) - 1 & 2;
    FUN_00468ea3(*(int **)(*(int *)(param_1 + 0x1c) + 0x14),param_1,&local_4);
    uVar2 = 0;
  }
  return uVar2;
}


