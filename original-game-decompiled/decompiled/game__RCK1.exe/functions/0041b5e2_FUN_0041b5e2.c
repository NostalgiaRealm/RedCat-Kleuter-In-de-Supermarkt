
/* ==== FUN_0041b5e2 @ 0041b5e2 ==== 
 * signature: undefined __stdcall FUN_0041b5e2(undefined4 param_1, undefined2 * param_2)
 * body: 0041b5e2-0041b624
 */

void FUN_0041b5e2(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  FUN_0040b391(param_2,0xd);
  FUN_0040b391(param_2 + 0x22,4);
  uVar2 = FUN_0050489d(*(undefined4 *)(param_2 + 0x1a));
  *(undefined4 *)(param_2 + 0x1a) = uVar2;
  uVar1 = FUN_005048c8(param_2[0x1c]);
  param_2[0x1c] = uVar1;
  uVar1 = FUN_005048c8(param_2[0x1d]);
  param_2[0x1d] = uVar1;
  return;
}


