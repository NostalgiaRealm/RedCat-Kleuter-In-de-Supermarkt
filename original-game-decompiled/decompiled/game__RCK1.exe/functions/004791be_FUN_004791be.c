
/* ==== FUN_004791be @ 004791be ==== 
 * signature: short __stdcall FUN_004791be(int * param_1, undefined4 * param_2, char param_3)
 * body: 004791be-0047927f
 */

short FUN_004791be(int *param_1,undefined4 *param_2,char param_3)

{
  short sVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined **ppuVar5;
  int iVar6;
  short sVar7;
  uint local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  if (param_3 == 'h') {
    ppuVar5 = &PTR_FUN_0052a228;
  }
  else if (param_3 == 'i') {
    ppuVar5 = &PTR_FUN_0052a2c8;
  }
  else if (param_3 == 'j') {
    ppuVar5 = &PTR_FUN_0052a290;
  }
  else {
    ppuVar5 = &PTR_FUN_0052a1f8;
  }
  sVar1 = FUN_00473453(param_1,&local_8);
  sVar7 = sVar1;
  if ((sVar1 == 0) &&
     (piVar2 = FUN_004fd331(0x1c,8,local_8), sVar7 = DAT_0052c568, piVar2 != (int *)0x0)) {
    *(undefined ***)*piVar2 = ppuVar5;
    FUN_004735c7((int)param_1,piVar2,param_2);
    iVar6 = 0;
    if (0 < local_8) {
      local_c = 0;
      do {
        uVar3 = FUN_00473614(param_1,&local_14);
        sVar1 = (short)uVar3;
        if (sVar1 != 0) break;
        iVar6 = iVar6 + 1;
        iVar4 = *piVar2 + local_c;
        local_c = local_c + 8;
        *(uint *)(iVar4 + 0x14) = local_14;
        *(undefined4 *)(iVar4 + 0x18) = local_10;
      } while (iVar6 < local_8);
    }
    *(int *)(*piVar2 + 8) = iVar6;
    sVar7 = sVar1;
  }
  return sVar7;
}


