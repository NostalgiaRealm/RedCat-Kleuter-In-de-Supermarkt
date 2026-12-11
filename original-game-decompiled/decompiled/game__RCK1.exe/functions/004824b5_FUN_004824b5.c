
/* ==== FUN_004824b5 @ 004824b5 ==== 
 * signature: uint * __stdcall FUN_004824b5(int * param_1)
 * body: 004824b5-0048252d
 */

uint * FUN_004824b5(int *param_1)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  ushort uVar5;
  uint *puVar6;
  short sVar7;
  int iVar8;
  
  iVar3 = *param_1;
  sVar2 = *(short *)(iVar3 + 0x14);
  iVar8 = *(int *)(iVar3 + 0x3e);
  sVar7 = *(short *)(iVar3 + 0x3c);
  puVar6 = (uint *)FUN_0047313c(sVar7);
  if (puVar6 == (uint *)0x0) {
    FUN_004825fe(2);
    puVar6 = (uint *)0x0;
  }
  else {
    if (0 < sVar7) {
      do {
        psVar1 = (short *)(*param_1 + iVar8);
        iVar8 = iVar8 + 2;
        uVar5 = FUN_0048380b(sVar2,*psVar1);
        FUN_004731d9(puVar6,uVar5,'\x01',(ushort *)0x0);
        sVar7 = sVar7 + -1;
      } while (sVar7 != 0);
    }
    puVar4 = (undefined4 *)*puVar6;
    *puVar4 = &PTR_FUN_0052a398;
    puVar4[1] = 1;
    puVar4[2] = param_1;
  }
  return puVar6;
}


