
/* ==== FUN_004161fe @ 004161fe ==== 
 * signature: undefined4 __stdcall FUN_004161fe(uint param_1, short param_2)
 * body: 004161fe-0041629a
 */

undefined4 FUN_004161fe(uint param_1,short param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  short sVar3;
  undefined2 uStack_e;
  undefined4 local_8;
  
  local_8 = FUN_004169b7((short)param_1);
  sVar3 = param_1._2_2_;
  if (param_1._2_2_ == 0) {
    sVar3 = 1;
  }
  if ((short)param_1 < 1) {
    uVar1 = FUN_004b32ed(DAT_0052e5d8);
    param_1 = (uint)uVar1;
  }
  sVar3 = sVar3 + -1;
  while( true ) {
    param_1 = CONCAT22(sVar3,(undefined2)param_1);
    uVar2 = FUN_00417128(param_1,param_2);
    uStack_e = (short)((uint)uVar2 >> 0x10);
    if (uStack_e != 0) break;
    if (sVar3 == 0) goto LAB_00416273;
    sVar3 = 0;
  }
  FUN_0041632e(uVar2);
  if (DAT_0052f748 == 0) {
    local_8 = uVar2;
  }
LAB_00416273:
  if (local_8._2_2_ != 0) {
    uVar2 = FUN_00415e6e(local_8);
    if ((char)uVar2 == '\0') {
      local_8 = FUN_004169b7((undefined2)param_1);
    }
  }
  return local_8;
}


