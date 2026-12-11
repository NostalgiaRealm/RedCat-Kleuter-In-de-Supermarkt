
/* ==== FUN_0043834d @ 0043834d ==== 
 * signature: undefined __stdcall FUN_0043834d(char param_1, short * param_2, short param_3)
 * body: 0043834d-004383e0
 */

void FUN_0043834d(char param_1,short *param_2,short param_3)

{
  byte *pbVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  
  sVar2 = *param_2;
  if (param_1 != '\0') {
    sVar2 = FUN_005048c8(sVar2);
  }
  sVar3 = FUN_005048c8(*param_2);
  *param_2 = sVar3;
  FUN_005048ea((undefined4 *)(param_2 + 1),&DAT_00528ab4,4,sVar2 * 4 + 4);
  sVar2 = sVar2 * 4 + 4;
  sVar3 = (param_3 - sVar2) + -2;
  if (sVar3 != 0) {
    pbVar1 = (byte *)(sVar2 + 2 + (int)param_2);
    uVar4 = FUN_004597c3(1,0x18,1);
    if (param_1 == '\0') {
      FUN_004a86b6(pbVar1,pbVar1,sVar3);
    }
    else {
      FUN_004a8668(pbVar1,pbVar1,sVar3);
    }
    FUN_004597c3(1,0x18,uVar4);
  }
  return;
}


