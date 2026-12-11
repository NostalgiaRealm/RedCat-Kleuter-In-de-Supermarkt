
/* ==== FUN_00468655 @ 00468655 ==== 
 * signature: undefined __stdcall FUN_00468655(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4, char param_5)
 * body: 00468655-004687cd
 */

void FUN_00468655(undefined4 param_1,int *param_2,undefined4 param_3,int param_4,char param_5)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  
  piVar5 = (int *)FUN_00417827(param_1);
  sVar4 = 1;
  if ((short)param_2[2] < 0) {
    sVar4 = *(short *)(*(int *)param_2[1] + 0x20);
  }
  FUN_004b94b3((int *)*param_2,sVar4);
  if (param_5 != '\0') {
    FUN_004ad93c(param_2);
  }
  if (param_4 == CONCAT22(DAT_005297ce,DAT_005297cc)) {
    *(short *)(piVar5 + 0xc) = (short)piVar5[0xc] + ((short)param_2[3] - (short)piVar5[8]);
    *(short *)((int)piVar5 + 0x2e) =
         *(short *)((int)piVar5 + 0x2e) +
         (*(short *)((int)param_2 + 10) - *(short *)((int)piVar5 + 0x1e));
  }
  FUN_004bf3f5(piVar5 + 5);
  FUN_00401a1f((int)piVar5);
  piVar5[5] = *param_2;
  piVar5[6] = param_2[1];
  piVar5[7] = param_2[2];
  piVar5[8] = param_2[3];
  *(short *)(piVar5 + 9) = (short)param_2[4];
  pbVar1 = (byte *)((int)piVar5 + 0x33);
  if ((short)param_2[2] < 0) {
    *pbVar1 = *(byte *)(*(int *)param_2[1] + 0x20);
  }
  else {
    *pbVar1 = 1;
  }
  uVar6 = FUN_004b98ef();
  FUN_00417a79(DAT_0052e5d8,param_1,uVar6);
  if ((short)param_3 != 0) {
    FUN_00417a79(DAT_0052e5d8,param_1,param_3);
  }
  bVar2 = *pbVar1;
  if ((1 < bVar2) && (bVar2 < 9)) {
    piVar7 = FUN_004bf188((ushort)bVar2);
    *(int **)(*(int *)piVar5[6] + 0x2a) = piVar7;
  }
  if (param_4 == CONCAT22(DAT_005297c8._2_2_,(undefined2)DAT_005297c8)) {
    FUN_00435a4e((byte *)((int)piVar5 + 0xf),0,'\x01');
    FUN_00435c26(param_1);
  }
  else if (param_4 != CONCAT22(DAT_005297ce,DAT_005297cc)) {
    *(int *)((int)piVar5 + 0x2e) = param_4;
  }
  FUN_00435a4e((byte *)((int)piVar5 + 0xf),0,'\0');
  cVar3 = FUN_0041532a(piVar5);
  if (cVar3 != '\0') {
    FUN_00420028(param_1,1);
  }
  return;
}


