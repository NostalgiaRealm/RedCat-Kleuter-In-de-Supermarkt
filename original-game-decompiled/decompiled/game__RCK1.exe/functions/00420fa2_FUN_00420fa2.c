
/* ==== FUN_00420fa2 @ 00420fa2 ==== 
 * signature: undefined __stdcall FUN_00420fa2(short param_1)
 * body: 00420fa2-00421066
 */

void FUN_00420fa2(short param_1)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  short sVar6;
  int local_24 [5];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((int *)DAT_0052e5d8[4] == (int *)0x0) {
    uVar3 = FUN_004207b2(local_24,100,DAT_0052f738);
    if ((char)uVar3 != '\0') {
      sVar6 = 1;
      if (0 < *(short *)(*(int *)*DAT_0052e5d8 + 8)) {
        do {
          iVar4 = FUN_00420ed8(sVar6,param_1);
          if ((char)iVar4 != '\0') {
            local_8 = FUN_00416a26(sVar6);
            local_10._2_2_ = (short)((uint)local_8 >> 0x10);
            uVar5 = local_8;
            uVar2 = local_c;
            sVar1 = local_10._2_2_;
            while ((local_c = uVar2, local_10 = uVar5, sVar1 != 0 &&
                   (uVar5 = FUN_00420886(local_24,local_8), (char)uVar5 != '\0'))) {
              local_8 = FUN_00416a9c(local_8);
              local_c._2_2_ = (short)((uint)local_8 >> 0x10);
              uVar5 = local_10;
              uVar2 = local_8;
              sVar1 = local_c._2_2_;
            }
          }
          sVar6 = sVar6 + 1;
        } while (sVar6 <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
      }
      FUN_00420ab6(local_24);
      FUN_00420790(local_24);
    }
  }
  else {
    FUN_00420f0b((int *)DAT_0052e5d8[4],param_1,'\x01' - (DAT_0053487c == 0));
  }
  return;
}


