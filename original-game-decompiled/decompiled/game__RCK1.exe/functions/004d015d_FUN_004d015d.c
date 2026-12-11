
/* ==== FUN_004d015d @ 004d015d ==== 
 * signature: undefined __stdcall FUN_004d015d(int * param_1, int * param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, ushort param_7, int * param_8, int * param_9, int * param_10)
 * body: 004d015d-004d03bd
 */

void FUN_004d015d(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 ,undefined4 param_6,ushort param_7,int *param_8,int *param_9,int *param_10)

{
  ushort uVar1;
  uint uVar2;
  int local_14;
  uint *local_10;
  ushort local_c;
  uint *local_8;
  
  uVar2 = 0;
  local_8 = (uint *)0x0;
  DAT_00536858 = 0;
  DAT_00536878 = 0;
  DAT_00537ae0 = 0;
  DAT_00537adc = 0;
  DAT_00536880 = 0;
  if ((((short)param_2[8] == 1) && (0x1f < (short)param_7)) && ((short)param_7 < 0x28)) {
    param_7 = *(ushort *)(&DAT_00526678 + (short)param_7 * 2);
  }
  if (param_8 == (int *)0x0) {
    if (((short)param_1[8] == 1) && (param_8 = DAT_0052b960, DAT_0052b960 == (int *)0x0)) {
      param_8 = FUN_00429c37(1);
      DAT_0052b960 = param_8;
    }
    if (param_8 == (int *)0x0) {
      param_8 = *(int **)(**(int **)(*(int *)*DAT_005385b0 + 0x16) + 0x2a);
    }
  }
  if (param_9 != (int *)0x0) {
    local_c = param_7 & 0xffbf;
    if (local_c == 0x24) {
      FUN_004ce5dc(param_8,(short)param_2[8]);
    }
    DAT_00537b20 = FUN_004ce557(param_9,&local_8);
    if (((param_10 != (int *)0x0) &&
        (uVar1 = FUN_004dd817((ushort *)(*param_10 + 2)), (char)uVar1 == '\0')) &&
       (DAT_00536858 = FUN_004c94a6(param_10,(int *)&local_10,&local_14), DAT_00536858 != 0)) {
      uVar2 = *local_10;
    }
    FUN_004ce064((int)param_1,param_3,param_4,(int)param_2,param_5,param_6,
                 (DAT_00536858 == 0) - 1 & uVar2);
    DAT_00537b1e = DAT_00537b1c;
    if ((((0 < DAT_00537b2e) && (0 < DAT_00537b1c)) && (0 < DAT_00537ae6)) && (0 < DAT_00537b36)) {
      FUN_004cdbc9(param_1,param_2,uVar2);
      FUN_004cdac3();
      if (((DAT_00536850 == DAT_00536840) && (DAT_00536840 < 9)) &&
         (*(int *)*param_9 != *(int *)*param_8)) {
        DAT_00536854 = 1;
      }
      else {
        DAT_00536854 = 0;
      }
      if (((param_7 & 0x40) == 0) || (*(int *)(*(int *)*DAT_005385b0 + 0xc) != 0)) {
        DAT_0053686c = 0;
      }
      else {
        DAT_0053686c = 1;
      }
      uVar1 = local_c;
      if ((local_c == 0x24) && (DAT_00536850 == 1)) {
        uVar1 = 1;
      }
      FUN_004cf84e(param_1,param_2,uVar1,*param_8 + 8,*param_9 + 8);
    }
  }
  if ((DAT_00536858 != 0) && (local_14 != 0)) {
    FUN_004d89e6(local_10);
  }
  if (DAT_00536880 != 0) {
    FUN_004a8d9f(DAT_00536880);
  }
  if (DAT_00537ae0 != 0) {
    FUN_004a8d9f(DAT_00537ae0);
  }
  if (local_8 != (uint *)0x0) {
    FUN_004a8dbe(local_8);
  }
  return;
}


