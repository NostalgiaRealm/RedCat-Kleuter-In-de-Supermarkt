
/* ==== FUN_0049309b @ 0049309b ==== 
 * signature: undefined4 __stdcall FUN_0049309b(uint * param_1, short * param_2)
 * body: 0049309b-00493137
 */

uint FUN_0049309b(uint *param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 uVar9;
  uint uVar8;
  
  sVar1 = *param_2;
  sVar2 = param_2[2];
  sVar3 = param_2[4];
  sVar4 = param_2[6];
  iVar6 = FUN_00417896(*param_1);
  uVar8 = 0;
  if (iVar6 != 0) {
    iVar7 = FUN_00417827(*param_1);
    cVar5 = FUN_004befa8((short)*(char *)(iVar7 + 0xe));
    uVar8 = CONCAT31(extraout_var,cVar5);
    if (cVar5 != '\0') {
      cVar5 = FUN_00420092(*param_1);
      uVar8 = CONCAT31(extraout_var_00,cVar5);
      if (cVar5 != '\0') {
        *(short *)(iVar6 + 0x2c) = (*(short *)(iVar6 + 0x28) - sVar2) + sVar4;
        *(short *)(iVar6 + 0x2e) = sVar3 - sVar1;
        *(undefined2 *)(iVar6 + 0x24) = 0;
        FUN_004fb79e(*param_1,'\0');
        uVar9 = FUN_004925db(*param_1,4);
        return CONCAT31((int3)((uint)uVar9 >> 8),1);
      }
    }
  }
  return uVar8 & 0xffffff00;
}


