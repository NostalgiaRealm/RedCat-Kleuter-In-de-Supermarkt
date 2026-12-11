
/* ==== FUN_0046b09c @ 0046b09c ==== 
 * signature: undefined4 __stdcall FUN_0046b09c(int param_1, int param_2)
 * body: 0046b09c-0046b0c3
 */

undefined4 FUN_0046b09c(int param_1,int param_2)

{
  int iVar1;
  
  while (param_1 != 0) {
    iVar1 = *(int *)(param_1 + -4);
    (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1 + -8);
    param_1 = iVar1;
  }
  return 0;
}


