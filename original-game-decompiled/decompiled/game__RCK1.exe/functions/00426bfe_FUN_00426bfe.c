
/* ==== FUN_00426bfe @ 00426bfe ==== 
 * signature: short __stdcall FUN_00426bfe(uint param_1)
 * body: 00426bfe-00426cab
 */

short FUN_00426bfe(uint param_1)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  
  FUN_00427939(param_1,-1);
  iVar1 = *(int *)(param_1 + 0xe);
  FUN_00427377(param_1);
  FUN_00426567(param_1);
  if ((*(char *)(param_1 + 0x83) != '\0') && (*(int *)(param_1 + 0x74) == 0)) {
    uVar3 = FUN_004e0b15(iVar1);
    sVar2 = (short)uVar3;
    if (sVar2 != 0) goto LAB_00426c96;
    *(char *)(param_1 + 0x83) = '\0';
  }
  sVar2 = FUN_004265ad(param_1);
  if (sVar2 == 0) {
    if ((param_1 != 0) &&
       ((*(int *)(param_1 + 8) == 0x4647444d || (*(int *)(param_1 + 8) == 0x46474443)))) {
      FUN_0042386a(param_1);
      FUN_00423864();
      FUN_004b6d84((short *)(param_1 + 0x96),(undefined4 *)(param_1 + 0x98));
      if (*(uint **)(param_1 + 0x9c) != (uint *)0x0) {
        FUN_0050472d(*(uint **)(param_1 + 0x9c));
      }
    }
    FUN_0042664a(param_1);
  }
LAB_00426c96:
  *(short *)(param_1 + 0x80) = sVar2;
  FUN_0042658d(param_1);
  return sVar2;
}


