
/* ==== FUN_00471600 @ 00471600 ==== 
 * signature: undefined __stdcall FUN_00471600(int param_1, uint * param_2)
 * body: 00471600-0047162a
 */

void FUN_00471600(int param_1,uint *param_2)

{
  undefined4 uVar1;
  
  *(undefined2 *)(param_1 + 0x138) = 0;
  *(uint **)(param_1 + 4) = param_2;
  uVar1 = FUN_0050506e(param_2);
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


