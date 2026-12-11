
/* ==== FUN_0048e437 @ 0048e437 ==== 
 * signature: undefined __stdcall FUN_0048e437(void)
 * body: 0048e437-0048e4f8
 */

void FUN_0048e437(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  byte local_124 [264];
  int local_1c;
  uint *local_18;
  int local_14 [3];
  undefined4 *local_8;
  
  local_14[0] = 4;
  local_14[1] = 0;
  if (DAT_00535df6 != (int *)0x0) {
    piVar1 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
    local_14[2] = *piVar1;
    local_8 = (undefined4 *)piVar1[1];
    if (local_14[2] != 1) {
      if (local_14[2] == 4) {
        iVar4 = (int)local_8 + -1;
        if ((-1 < iVar4) && (iVar3 = FUN_004793fe(DAT_00535df6), iVar4 < iVar3)) goto LAB_0048e4dc;
        sVar5 = 0x36;
      }
      else {
        sVar5 = 10;
      }
      FUN_004825bf(sVar5);
      return;
    }
    FUN_004830b6(local_8,local_124);
    uVar2 = FUN_0048e1d3(local_124,&local_1c);
    if ((char)uVar2 != '\0') {
      local_14[1] = 1;
      FUN_004834fe(local_1c,local_18);
    }
  }
LAB_0048e4dc:
  FUN_00483e1a(local_14);
  return;
}


