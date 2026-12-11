
/* ==== FUN_0041c9f0 @ 0041c9f0 ==== 
 * signature: undefined __stdcall FUN_0041c9f0(undefined4 * param_1)
 * body: 0041c9f0-0041ca72
 */

void FUN_0041c9f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  FUN_0041861c(puVar1);
  uVar2 = FUN_004e9afd(2,0x53435249,puVar1 + 6);
  DAT_0052f748 = (short)uVar2;
  if (DAT_0052f748 == 0) {
    puVar3 = FUN_00415800(puVar1,0);
    if (puVar3 != (uint *)0x0) {
      FUN_005050ac(puVar3);
      uVar2 = *puVar3;
      uVar5 = 0x54455854;
      uVar4 = FUN_0050506e(puVar3);
      uVar2 = FUN_004e9afd(uVar4,uVar5,uVar2);
      DAT_0052f748 = (short)uVar2;
      FUN_005050d2(puVar3);
      FUN_0050472d(puVar3);
    }
  }
  if (DAT_0052f748 != 0) {
    *(undefined4 *)((int)param_1 + 0x1a) = 1;
  }
  return;
}


