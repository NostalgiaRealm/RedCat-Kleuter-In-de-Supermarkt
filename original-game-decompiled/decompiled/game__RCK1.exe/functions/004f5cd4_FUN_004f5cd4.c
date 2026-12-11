
/* ==== FUN_004f5cd4 @ 004f5cd4 ==== 
 * signature: undefined __stdcall FUN_004f5cd4(undefined4 param_1, undefined2 param_2)
 * body: 004f5cd4-004f5d05
 */

void FUN_004f5cd4(undefined4 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  uVar1 = *(undefined2 *)(DAT_0052e5d8 + 0x9c0);
  *(undefined2 *)(DAT_0052e5d8 + 0x9c0) = param_2;
  FUN_00492019(param_1);
  *(undefined2 *)(DAT_0052e5d8 + 0x9c0) = uVar1;
  return;
}


