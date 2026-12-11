
/* ==== FUN_00415a1d @ 00415a1d ==== 
 * signature: undefined __stdcall FUN_00415a1d(uint * param_1, char param_2)
 * body: 00415a1d-00415a9d
 */

void FUN_00415a1d(uint *param_1,char param_2)

{
  undefined4 uVar1;
  short sVar2;
  undefined4 *puVar3;
  
  FUN_005050ac(param_1);
  if (param_2 == '\0') {
    FUN_004fd6bb((undefined4 *)*param_1);
  }
  sVar2 = 0;
  puVar3 = (undefined4 *)(*param_1 + 0x14);
  if (0 < *(int *)(*param_1 + 8)) {
    do {
      uVar1 = FUN_0050489d(*puVar3);
      sVar2 = sVar2 + 1;
      *puVar3 = uVar1;
      uVar1 = FUN_0050489d(puVar3[1]);
      puVar3[1] = uVar1;
      uVar1 = FUN_0050489d(puVar3[10]);
      puVar3[10] = uVar1;
      puVar3 = puVar3 + 0xb;
    } while ((int)sVar2 < *(int *)(*param_1 + 8));
  }
  if (param_2 != '\0') {
    FUN_004fd6bb((undefined4 *)*param_1);
  }
  FUN_005050d2(param_1);
  return;
}


