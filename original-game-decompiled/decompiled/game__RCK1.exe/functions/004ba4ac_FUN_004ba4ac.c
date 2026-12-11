
/* ==== FUN_004ba4ac @ 004ba4ac ==== 
 * signature: undefined __stdcall FUN_004ba4ac(int * param_1, short param_2)
 * body: 004ba4ac-004ba523
 */

void FUN_004ba4ac(int *param_1,short param_2)

{
  uint *puVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  puVar1 = *(uint **)(*(short *)(param_2 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + -0x1e +
                     *DAT_0052b1c0);
  if (puVar1 == (uint *)0x0) {
    piVar4 = &DAT_00532c62;
    piVar5 = param_1;
    for (iVar3 = 0x46; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    FUN_004bb32b(param_1);
  }
  else {
    pbVar2 = (byte *)FUN_005050ac(puVar1);
    FUN_004bc169(param_1,pbVar2,2,0x104);
    FUN_005050d2(puVar1);
  }
  return;
}


