
/* ==== FUN_00436dac @ 00436dac ==== 
 * signature: undefined4 __stdcall FUN_00436dac(uint param_1, int * param_2, undefined * param_3, int * param_4)
 * body: 00436dac-00436ef4
 */

/* WARNING: Removing unreachable block (ram,0x00436ec0) */
/* WARNING: Removing unreachable block (ram,0x00436ec4) */
/* WARNING: Removing unreachable block (ram,0x00436ede) */

undefined4 FUN_00436dac(uint param_1,int *param_2,undefined *param_3,int *param_4)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  uint uVar5;
  short sVar6;
  code *pcVar7;
  
  sVar6 = 0;
  pcVar7 = (code *)0x0;
  uVar2 = FUN_00436efe(param_4,param_3,0);
  FUN_00436efe(param_4,param_3,10);
  if (param_3 == (undefined *)0xffffffff) {
    param_3 = FUN_0045a86b(param_2);
  }
  sVar4 = 0;
  do {
    if ((undefined *)(&DAT_00528a30)[sVar4 * 4] == param_3) {
      uVar3 = sVar4 * 0x10;
      pcVar7 = *(code **)(uVar3 + 0x528a3c);
      break;
    }
    sVar4 = sVar4 + 1;
    uVar3 = (uint)sVar4;
  } while (uVar3 < 7);
  uVar5 = (uint)sVar4;
  if (6 < uVar5) {
    return CONCAT22((short)(uVar3 >> 0x10),0xffff);
  }
  if ((short)param_2[1] == 4) {
    if (uVar2 == 0) {
LAB_00436e48:
      if (*(int *)(uVar5 * 0x10 + 0x528a34) == 0) goto LAB_00436e6b;
    }
    else if (*(int *)(uVar5 * 0x10 + 0x528a38) == 0) {
      if (uVar2 != 0) goto LAB_00436e6b;
      goto LAB_00436e48;
    }
    uVar2 = FUN_00437ac1(param_2);
    sVar6 = (short)uVar2;
    if (sVar6 != 0) goto LAB_00436ed8;
  }
LAB_00436e6b:
  if (param_1._2_2_ == 0) {
    uVar1 = FUN_004b32ed(DAT_0052e5d8);
    uVar2 = FUN_004163bb(uVar1);
  }
  else {
    uVar2 = FUN_00437c09(param_1);
  }
  if (pcVar7 != (code *)0x0) {
    param_1 = uVar2;
    uVar2 = (*pcVar7)(&param_1,param_2,0,param_3,param_4,0);
    sVar6 = (short)uVar2;
    if (sVar6 != 0) {
      uVar2 = FUN_00417faa(param_1,0xf);
    }
  }
LAB_00436ed8:
  return CONCAT22((short)(uVar2 >> 0x10),sVar6);
}


