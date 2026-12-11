
/* ==== FUN_00508850 @ 00508850 ==== 
 * signature: undefined4 __cdecl FUN_00508850(char * param_1)
 * body: 00508850-00508883
 */

undefined4 __cdecl FUN_00508850(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  char *pcVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  
  uVar3 = 0xffffffff;
  pcVar6 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  bVar8 = false;
  iVar2 = 0;
  bVar9 = true;
  iVar4 = 5;
  pbVar5 = (byte *)(param_1 + (~uVar3 - 5));
  pbVar7 = &DAT_005291bc;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pbVar5 < *pbVar7;
    bVar9 = *pbVar5 == *pbVar7;
    pbVar5 = pbVar5 + 1;
    pbVar7 = pbVar7 + 1;
  } while (bVar9);
  if (!bVar9) {
    iVar2 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 == 0);
}


