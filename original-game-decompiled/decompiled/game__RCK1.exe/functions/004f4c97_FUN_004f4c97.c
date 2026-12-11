
/* ==== FUN_004f4c97 @ 004f4c97 ==== 
 * signature: undefined4 __stdcall FUN_004f4c97(char * param_1, undefined2 param_2, undefined4 param_3)
 * body: 004f4c97-004f4d73
 */

undefined4 FUN_004f4c97(char *param_1,undefined2 param_2,undefined4 param_3)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 unaff_EBP;
  char *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  undefined2 local_18;
  undefined2 local_16;
  undefined4 local_14;
  char *local_10;
  undefined4 local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar2 = FUN_004169b7(0);
  local_18 = param_2;
  local_2c = 0;
  local_20 = 0;
  local_16 = 0xffff;
  local_30 = param_1;
  local_1c = (int)*param_1;
  if (local_1c == 0) {
    local_14 = 0;
  }
  else {
    local_24 = 0;
    if (local_1c == 0x10) {
      uVar2 = *(undefined4 *)(param_1 + 4);
      sVar1 = (short)uVar2;
      if ((((0 < sVar1) && (sVar1 <= *(short *)(*(int *)*DAT_0052e5d8 + 8))) &&
          (local_c._2_2_ = (short)((uint)uVar2 >> 0x10), 0 < local_c._2_2_)) &&
         (local_c._2_2_ <=
          *(short *)(*(short *)(sVar1 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                    *DAT_0052b1c0))) {
        local_c = uVar2;
        uVar2 = FUN_004200d2(uVar2,&local_6);
        if ((char)uVar2 == '\0') {
          return local_14;
        }
        local_24 = FUN_00417827(local_c);
        uVar2 = local_c;
      }
    }
    local_c = uVar2;
    local_10 = param_1 + 0x18;
    local_28 = param_3;
    FUN_0043234f((int *)&local_30);
    if (local_c._2_2_ != 0) {
      FUN_00420028(local_c,local_6);
    }
  }
  return local_14;
}


