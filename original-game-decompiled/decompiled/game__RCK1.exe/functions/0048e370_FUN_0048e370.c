
/* ==== FUN_0048e370 @ 0048e370 ==== 
 * signature: undefined __stdcall FUN_0048e370(void)
 * body: 0048e370-0048e436
 */

void FUN_0048e370(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  byte local_11c [264];
  int local_14 [3];
  undefined4 *local_8;
  
  piVar1 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
  local_14[2] = *piVar1;
  local_8 = (undefined4 *)piVar1[1];
  if (DAT_00535df6 == (int *)0x0) {
    DAT_00535df6 = (int *)FUN_0047940a();
  }
  local_14[0] = 2;
  local_14[1] = 0;
  if (local_14[2] == 1) {
    FUN_004830b6(local_8,local_11c);
    FUN_0048e34c(local_11c,local_14);
LAB_0048e41a:
    FUN_00483e1a(local_14);
  }
  else {
    if (local_14[2] == 4) {
      iVar3 = (int)local_8 + -1;
      if (-1 < iVar3) {
        iVar2 = FUN_004793fe(DAT_00535df6);
        if (iVar3 < iVar2) {
          FUN_004793d4(DAT_00535df6,iVar3,local_14);
          goto LAB_0048e41a;
        }
      }
      sVar4 = 0x36;
    }
    else {
      sVar4 = 10;
    }
    FUN_004825bf(sVar4);
  }
  return;
}


