
/* ==== FUN_0047666f @ 0047666f ==== 
 * signature: undefined __stdcall FUN_0047666f(void)
 * body: 0047666f-00476763
 */

void FUN_0047666f(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  float10 fVar4;
  longlong lVar5;
  int local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 *local_10;
  undefined8 local_c;
  
  piVar3 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
  iVar1 = *piVar3;
  if (iVar1 != 4) {
    local_14 = *piVar3;
    local_10 = (undefined4 *)piVar3[1];
    uVar2 = FUN_00475842((byte *)&local_14);
    piVar3 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
    *piVar3 = local_14;
    piVar3[1] = (int)local_10;
    if ((char)uVar2 == '\0') {
      FUN_004825bf(8);
      return;
    }
    local_c = *(double *)*local_10;
  }
  else {
    local_c = (double)piVar3[1];
  }
  if (local_c <= 0.0) {
    local_c = 0.0;
  }
  else {
    fVar4 = (float10)FUN_00510b30((uint)local_c,local_c._4_4_);
    local_c = (double)fVar4;
  }
  if (iVar1 != 4) {
    FUN_00482e4f((uint)local_c,local_c._4_4_,&local_1c);
  }
  else {
    local_1c = 4;
    lVar5 = FUN_00475759();
    local_18 = (undefined4)lVar5;
  }
  FUN_00483e1a(&local_1c);
  return;
}


