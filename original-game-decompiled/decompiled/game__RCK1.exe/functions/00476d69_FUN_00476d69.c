
/* ==== FUN_00476d69 @ 00476d69 ==== 
 * signature: undefined __stdcall FUN_00476d69(void)
 * body: 00476d69-00476e26
 */

void FUN_00476d69(void)

{
  int iVar1;
  uint *puVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int *piVar6;
  int iVar7;
  short sVar8;
  int local_c;
  uint *local_8;
  
  sVar4 = DAT_00535dc6;
  sVar3 = (short)DAT_00535d0a;
  if ((short)DAT_00535d0a < 1) {
    FUN_00483ed6(4,0);
  }
  else {
    sVar8 = 2;
    piVar6 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
    local_c = *piVar6;
    local_8 = (uint *)piVar6[1];
    if (1 < (short)DAT_00535d0a) {
      do {
        iVar7 = ((int)sVar8 - (int)(short)DAT_00535d0a) * 8 + *DAT_00535cfa + DAT_00535d02;
        iVar1 = *(int *)(iVar7 + -8);
        puVar2 = *(uint **)(iVar7 + -4);
        sVar5 = FUN_004778ee(local_c,local_8,iVar1,puVar2);
        if (sVar5 != sVar4) {
          local_c = iVar1;
          local_8 = puVar2;
        }
        sVar8 = sVar8 + 1;
      } while (sVar8 <= sVar3);
    }
    FUN_0048353d(&local_c);
    FUN_00483e1a(&local_c);
  }
  return;
}


