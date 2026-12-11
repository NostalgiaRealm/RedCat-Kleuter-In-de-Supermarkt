
/* ==== FUN_004e5d1f @ 004e5d1f ==== 
 * signature: int __stdcall FUN_004e5d1f(int * param_1, int * param_2, int * param_3, int * param_4)
 * body: 004e5d1f-004e5f79
 */

int FUN_004e5d1f(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_20 = 0;
  iVar1 = FUN_004e3ece(param_1);
  if (iVar1 == 8) {
    if (param_2 == (int *)0x0) {
      FUN_004e7518(param_1,0x1778,1,&DAT_00536dc0,8);
      local_14 = DAT_00536dc0;
      local_10 = DAT_00536dc4;
      FUN_004e7518(param_1,0x1779,1,&DAT_00536dc0,8);
      iVar1 = param_3[2] - *param_3;
      if (iVar1 < 1) {
        local_1c = *param_4 - local_14;
        local_c = (param_4[2] - DAT_00536dc0) - *param_4;
      }
      else {
        local_c = param_4[2] - *param_4;
        local_1c = (int)(short)(((short)(((local_14 - *param_3) * local_c) / iVar1) -
                                (short)local_14) + (short)*param_4);
        if (0 < DAT_00536dc0) {
          local_c = (int)(short)((short)((DAT_00536dc0 * local_c) / iVar1) - (short)DAT_00536dc0);
        }
      }
      iVar2 = param_3[3] - param_3[1];
      iVar1 = param_4[1];
      if (iVar2 < 1) {
        local_18 = iVar1 - local_10;
        local_8 = (param_4[3] - DAT_00536dc4) - iVar1;
      }
      else {
        local_8 = param_4[3] - iVar1;
        local_18 = (int)(short)(((short)(((local_10 - param_3[1]) * local_8) / iVar2) -
                                (short)local_10) + (short)iVar1);
        if (0 < DAT_00536dc4) {
          local_8 = (int)(short)((short)((DAT_00536dc4 * local_8) / iVar2) - (short)DAT_00536dc4);
        }
      }
      if ((local_1c != 0) || (local_18 != 0)) {
        local_20 = FUN_004e7518(param_1,0x1778,2,&local_1c,0);
      }
      if ((local_c != 0) || (local_8 != 0)) {
        DAT_00536db8 = 1;
        FUN_004e7518(param_1,0x177c,0,(int *)&DAT_00536db8,0);
        local_20 = FUN_004e7518(param_1,0x1779,2,&local_c,0);
      }
    }
    else {
      if ((param_2[2] == *param_2) && (param_2[1] == param_2[3])) {
        local_30 = *param_4;
        local_2c = param_4[1];
        local_28 = param_4[2];
        local_24 = param_4[3];
      }
      else {
        local_1c = CONCAT22((short)*param_2,(short)param_2[1]);
        local_18 = CONCAT22((short)param_2[2],(short)param_2[3]);
        local_14 = CONCAT22((short)*param_3,(short)param_3[1]);
        local_10 = CONCAT22((short)param_3[2],(short)param_3[3]);
        local_c = CONCAT22((short)*param_4,(short)param_4[1]);
        local_8 = CONCAT22((short)param_4[2],(short)param_4[3]);
        FUN_004dec63((short *)&local_c,(short *)&local_14,(short *)&local_1c);
        local_30 = (int)local_c._2_2_;
        local_2c = (int)(short)local_c;
        local_28 = (int)local_8._2_2_;
        local_24 = (int)(short)local_8;
      }
      FUN_004e5b93((int)param_1,&local_30);
    }
  }
  return local_20;
}


