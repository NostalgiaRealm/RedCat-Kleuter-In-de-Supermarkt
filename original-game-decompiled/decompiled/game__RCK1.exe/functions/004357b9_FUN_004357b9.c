
/* ==== FUN_004357b9 @ 004357b9 ==== 
 * signature: undefined __stdcall FUN_004357b9(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined2 param_5)
 * body: 004357b9-004358fd
 */

void FUN_004357b9(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined2 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  uVar2 = DAT_005289c0;
  uVar3 = DAT_005289c4;
  if ((short)param_2 == 0) {
LAB_004358e8:
    if ((short)param_1 == -1) goto LAB_004358f7;
  }
  else {
    if ((DAT_005289b8._2_2_ == param_1._2_2_) && ((short)DAT_005289bc == (short)param_2)) {
      if ((DAT_005289bc._2_2_ == param_2._2_2_) && ((short)DAT_005289c0 == (short)param_3))
      goto LAB_004358e8;
    }
    piVar1 = (int *)CONCAT22(param_5,param_4._2_2_);
    if (piVar1 != (int *)0x0) {
      if ((int *)CONCAT22(DAT_005289c8,DAT_005289c4._2_2_) != piVar1) {
        FUN_00435790();
        DAT_005289bc = param_2;
        DAT_005289c0._0_2_ = (short)param_3;
        DAT_005289c4._2_2_ = param_4._2_2_;
        DAT_005289c8 = param_5;
        DAT_005289b8 = CONCAT22(param_1._2_2_,0xffff);
        iVar4 = FUN_0044d7a7(piVar1);
        if (iVar4 == 0) {
          FUN_0044d7d7((int *)CONCAT22(DAT_005289c8,DAT_005289c4._2_2_));
          FUN_0043fd03();
          uVar2 = CONCAT22(DAT_005289c0._2_2_,(short)DAT_005289c0);
          uVar3 = CONCAT22(DAT_005289c4._2_2_,(ushort)DAT_005289c4);
        }
        else {
          FUN_004dff5b(0x52df96);
          DAT_005289c8 = 0;
          uVar2 = CONCAT22(DAT_005289c0._2_2_,(short)DAT_005289c0);
          uVar3 = (uint)(ushort)DAT_005289c4;
        }
      }
      goto LAB_004358f7;
    }
    if (CONCAT22((undefined2)param_4,param_3._2_2_) != 0) {
      FUN_00435790();
      DAT_005289c4 = param_4;
      if (CONCAT22((ushort)DAT_005289c4,DAT_005289c0._2_2_) ==
          CONCAT22((undefined2)param_4,param_3._2_2_)) {
        DAT_005289b8 = param_1;
        DAT_005289bc = param_2;
        DAT_005289c8 = param_5;
      }
      else {
        if (CONCAT22((ushort)DAT_005289c4,DAT_005289c0._2_2_) != 0) {
          FUN_00504cea((uint *)CONCAT22((ushort)DAT_005289c4,DAT_005289c0._2_2_));
          DAT_005289cc = 0;
        }
        DAT_005289b8 = param_1;
        DAT_005289bc = param_2;
        DAT_005289c8 = param_5;
        DAT_005289c0 = param_3;
        FUN_00504e95((int *)((int)&DAT_005289c0 + 2));
        param_3 = DAT_005289c0;
      }
      DAT_005289c0._2_2_ = (undefined2)((uint)param_3 >> 0x10);
      piVar1 = (int *)CONCAT22((ushort)DAT_005289c4,DAT_005289c0._2_2_);
      DAT_005289c0 = param_3;
      FUN_004dff5b(*piVar1);
      DAT_005289b8 = CONCAT22(DAT_005289b8._2_2_,0xffff);
      uVar2 = DAT_005289c0;
      uVar3 = DAT_005289c4;
      goto LAB_004358f7;
    }
    param_1 = 0;
  }
  FUN_0043599c((short)param_1);
  uVar2 = CONCAT22(DAT_005289c0._2_2_,(short)DAT_005289c0);
  uVar3 = CONCAT22(DAT_005289c4._2_2_,(ushort)DAT_005289c4);
LAB_004358f7:
  DAT_005289c4._2_2_ = (undefined2)(uVar3 >> 0x10);
  DAT_005289c4._0_2_ = (ushort)uVar3;
  DAT_005289c0._2_2_ = (undefined2)((uint)uVar2 >> 0x10);
  DAT_005289c0._0_2_ = (short)uVar2;
  return;
}


