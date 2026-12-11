
/* ==== FUN_0041cddd @ 0041cddd ==== 
 * signature: undefined __stdcall FUN_0041cddd(int * param_1)
 * body: 0041cddd-0041ce1f
 */

void FUN_0041cddd(int *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  FUN_0041ccdb(param_1,(short)param_1[1],*(int *)(*param_1 + 4));
  puVar1 = *(uint **)(*param_1 + 0x3c);
  if (puVar1 != (uint *)0x0) {
    FUN_005050ac(puVar1);
    uVar4 = *puVar1;
    uVar3 = 0x4f4c4544;
    uVar2 = FUN_0050506e(puVar1);
    FUN_004e9afd(uVar2,uVar3,uVar4);
    FUN_005050d2(puVar1);
  }
  return;
}


