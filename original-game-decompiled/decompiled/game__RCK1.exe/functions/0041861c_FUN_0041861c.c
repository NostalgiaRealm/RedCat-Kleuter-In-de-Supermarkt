
/* ==== FUN_0041861c @ 0041861c ==== 
 * signature: undefined __stdcall FUN_0041861c(undefined4 * param_1)
 * body: 0041861c-0041865f
 */

void FUN_0041861c(undefined4 *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  puVar1 = (uint *)*param_1;
  if (puVar1 != (uint *)0x0) {
    FUN_005050ac(puVar1);
    uVar3 = *puVar1;
    uVar4 = 0x56574349;
    uVar2 = FUN_0050506e(puVar1);
    uVar3 = FUN_004e9afd(uVar2,uVar4,uVar3);
    DAT_0052f748 = (undefined2)uVar3;
    FUN_005050d2(puVar1);
  }
  return;
}


