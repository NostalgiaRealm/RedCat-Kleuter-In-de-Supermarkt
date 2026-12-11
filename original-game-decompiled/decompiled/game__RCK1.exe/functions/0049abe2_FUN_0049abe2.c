
/* ==== FUN_0049abe2 @ 0049abe2 ==== 
 * signature: undefined __stdcall FUN_0049abe2(undefined2 param_1, undefined4 param_2, int param_3, int * param_4)
 * body: 0049abe2-0049ac29
 */

void FUN_0049abe2(undefined2 param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined2 uVar1;
  
  uVar1 = *(undefined2 *)(DAT_0052e5d8 + 0x9c0);
  *(undefined2 *)(DAT_0052e5d8 + 0x9c0) = param_1;
  FUN_004f5a1f(param_2,*(undefined4 *)(param_3 + 8),*(uint *)(param_3 + 0x14),
               *(undefined4 **)(param_3 + 0x18),(undefined4 *)(param_3 + 0xc),param_4);
  *(undefined2 *)(DAT_0052e5d8 + 0x9c0) = uVar1;
  return;
}


