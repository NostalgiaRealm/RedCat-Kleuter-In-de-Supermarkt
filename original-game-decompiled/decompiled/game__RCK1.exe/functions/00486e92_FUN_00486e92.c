
/* ==== FUN_00486e92 @ 00486e92 ==== 
 * signature: undefined __stdcall FUN_00486e92(void)
 * body: 00486e92-00486f3b
 */

void FUN_00486e92(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int local_14 [3];
  undefined4 *local_8;
  
  piVar1 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
  local_14[2] = *piVar1;
  local_8 = (undefined4 *)piVar1[1];
  if (DAT_00535dfa == (int *)0x0) {
LAB_00486f2d:
    sVar4 = 0x4b;
LAB_00486f32:
    FUN_004825bf(sVar4);
  }
  else {
    local_14[0] = 2;
    local_14[1] = 0;
    if (local_14[2] == 1) {
      FUN_00486ca9(local_8,local_14);
    }
    else {
      if (local_14[2] != 4) {
        sVar4 = 10;
        goto LAB_00486f32;
      }
      iVar3 = (int)local_8 + -1;
      if ((iVar3 < 0) || (iVar2 = FUN_004793fe(DAT_00535dfa), iVar2 <= iVar3)) goto LAB_00486f2d;
      FUN_004793d4(DAT_00535dfa,iVar3,local_14);
    }
    FUN_00483e1a(local_14);
  }
  return;
}


