
/* ==== FUN_00489474 @ 00489474 ==== 
 * signature: undefined __stdcall FUN_00489474(void)
 * body: 00489474-004895f2
 */

void FUN_00489474(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  longlong lVar6;
  short sVar7;
  byte local_120 [268];
  undefined4 local_14;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  sVar7 = (short)DAT_00535d0a;
  local_8 = CONCAT22(local_8._2_2_,1);
  if ((short)DAT_00535d0a < 1) {
    FUN_004825fe(0x15);
    return;
  }
  iVar2 = (int)(short)DAT_00535d0a;
  piVar3 = (int *)(*DAT_00535cfa + iVar2 * -8 + DAT_00535d02);
  local_10 = *piVar3;
  puVar4 = (undefined4 *)piVar3[1];
  if (DAT_00535d8a != 0) {
    return;
  }
  local_c = puVar4;
  if (local_10 != 4) {
    if (local_10 != 9) {
      if (local_10 == 6) {
        cVar1 = (**(code **)(*(int *)*puVar4 + 0x14))(puVar4,&local_14);
        if (cVar1 != '\0') {
          local_8 = FUN_004938ad(local_14);
LAB_0048959c:
          FUN_0049595a(0,&local_8);
          goto LAB_004895e5;
        }
LAB_004895de:
        sVar7 = 0x13;
      }
      else {
        if (local_10 != 1) goto LAB_004895de;
        FUN_004830b6(puVar4,local_120);
        local_8 = local_8 & 0xffff0000;
        FUN_00493f2a(local_120,(short *)&local_8);
        if (0 < local_8._2_2_) goto LAB_0048959c;
        sVar7 = 0x2d;
      }
      FUN_004825fe(sVar7);
      goto LAB_004895e5;
    }
    lVar6 = __ftol();
    puVar4 = (undefined4 *)lVar6;
  }
  if (puVar4 == (undefined4 *)0x0) {
    local_8 = local_8 & 0xffff;
    FUN_0049595a(0,&local_8);
    goto LAB_004895e5;
  }
  local_14 = 0;
  if (sVar7 < 2) {
LAB_00489562:
    local_8 = 0;
  }
  else {
    iVar2 = *DAT_00535cfa + iVar2 * -8 + DAT_00535d02;
    local_10 = *(int *)(iVar2 + 8);
    local_c = *(undefined4 **)(iVar2 + 0xc);
    if ((local_10 == 4) && (local_c == (undefined4 *)0x0)) goto LAB_00489562;
    local_8 = local_8 & 0xffff0000;
    uVar5 = FUN_004910aa(&local_10,FUN_00493edc,(short *)&local_8,0x2d);
    if ((char)uVar5 == '\0') {
      return;
    }
  }
  FUN_0049595a((short)puVar4,&local_8);
LAB_004895e5:
  FUN_00483e1a((int *)0x0);
  return;
}


