
/* ==== FUN_0049bdc4 @ 0049bdc4 ==== 
 * signature: uint __stdcall FUN_0049bdc4(byte * param_1, int * param_2, undefined2 * param_3)
 * body: 0049bdc4-0049be3c
 */

uint FUN_0049bdc4(byte *param_1,int *param_2,undefined2 *param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  undefined3 extraout_var;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  
  iVar5 = 1;
  iVar6 = 1;
  bVar1 = *param_1;
  if (1 < bVar1) {
    do {
      bVar2 = param_1[iVar6];
      if (((bVar2 == 0x5c) || (bVar2 == 0x2f)) || (bVar2 == 0x3a)) {
        iVar5 = iVar6 + 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)bVar1);
  }
  for (; iVar5 <= (int)(uint)bVar1; iVar5 = iVar5 + 1) {
    if (param_1[iVar5] == 0x2e) goto LAB_0049be10;
  }
  if (param_1[iVar5] == 0x2e) {
LAB_0049be10:
    pbVar7 = param_1 + 1;
    iVar5 = lstrcmpiA((LPCSTR)(pbVar7 + iVar5),(LPCSTR)&PTR_LAB_00494e46_3_00528334);
    if (iVar5 == 0) {
      uVar4 = FUN_0049c50d((LPCSTR)pbVar7,param_2,param_3);
    }
    else {
      cVar3 = FUN_0049c453(pbVar7,param_2,param_3);
      uVar4 = CONCAT31(extraout_var,cVar3);
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


