
/* ==== FUN_0041cfb1 @ 0041cfb1 ==== 
 * signature: undefined __stdcall FUN_0041cfb1(int param_1)
 * body: 0041cfb1-0041cffc
 */

void FUN_0041cfb1(int param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(param_1 + 0x3c);
  FUN_005050ac((uint *)*puVar3);
  puVar1 = *(undefined2 **)*puVar3;
  uVar2 = FUN_005048c8(*puVar1);
  *puVar1 = uVar2;
  uVar2 = FUN_005048c8(puVar1[1]);
  puVar1[1] = uVar2;
  uVar2 = FUN_005048c8(puVar1[2]);
  puVar1[2] = uVar2;
  FUN_005050d2((uint *)*puVar3);
  return;
}


