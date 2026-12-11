
/* ==== FUN_004792c7 @ 004792c7 ==== 
 * signature: undefined __stdcall FUN_004792c7(void)
 * body: 004792c7-0047936c
 */

void FUN_004792c7(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_c;
  int *local_8;
  
  iVar6 = (int)(short)DAT_00535d0a;
  piVar2 = FUN_004fd331(0x1c,8,iVar6);
  if (piVar2 == (int *)0x0) {
    FUN_004825fe(2);
  }
  else {
    iVar5 = 0;
    if (0 < iVar6) {
      do {
        piVar3 = (int *)((iVar5 - (short)DAT_00535d0a) * 8 + *DAT_00535cfa + DAT_00535d02);
        local_c = *piVar3;
        local_8 = (int *)piVar3[1];
        FUN_0048353d(&local_c);
        iVar4 = iVar5 * 8;
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + *piVar2;
        *(int *)(iVar4 + 0x14) = local_c;
        *(int **)(iVar4 + 0x18) = local_8;
      } while (iVar5 < iVar6);
    }
    puVar1 = (undefined4 *)*piVar2;
    puVar1[1] = 1;
    *puVar1 = &PTR_FUN_0052a1f8;
    puVar1[2] = iVar6;
    local_c = 6;
    local_8 = piVar2;
    FUN_00483e1a(&local_c);
  }
  return;
}


