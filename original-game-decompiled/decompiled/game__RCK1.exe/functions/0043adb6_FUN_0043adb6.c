
/* ==== FUN_0043adb6 @ 0043adb6 ==== 
 * signature: short __stdcall FUN_0043adb6(uint * param_1, char * param_2, char * param_3, undefined4 param_4, short param_5, int param_6)
 * body: 0043adb6-0043aeb4
 */

short FUN_0043adb6(uint *param_1,char *param_2,char *param_3,undefined4 param_4,short param_5,
                  int param_6)

{
  short sVar1;
  int iVar2;
  short local_18;
  short local_16;
  short local_14;
  short local_12;
  int local_10;
  short local_c;
  short local_a;
  int *local_8;
  
  sVar1 = 0;
  if (param_1 == (uint *)0x0) {
    sVar1 = 0;
  }
  else {
    FUN_0043a688(param_2,param_3,param_5,&local_10,(int *)&local_8,(undefined4 *)&local_18,
                 (undefined4 *)&local_c);
    FUN_004e9167((int *)param_1,local_10,0,(undefined4 *)&local_14);
    if (local_a == 0) {
      sVar1 = 0;
    }
    else if ((((local_a == local_16) && (local_c == local_18)) && (local_12 == param_4._2_2_)) &&
            (local_14 == (short)param_4)) {
      *local_8 = local_10;
      FUN_004e8f0e(param_1,*local_8,param_6);
    }
    else {
      iVar2 = FUN_004e886a(param_1,param_5,param_6);
      *local_8 = iVar2;
      if (5 < param_5) {
        param_2[0x16] = param_2[0x16] & 0x7f;
      }
      if (*local_8 == 0) {
        sVar1 = DAT_0052c568;
      }
      if (((sVar1 == 0) && (sVar1 = FUN_004e8f0e(param_1,*local_8,param_6), sVar1 == 0)) &&
         (param_4._2_2_ != 0)) {
        sVar1 = FUN_004e9389(param_1,*local_8,param_4);
      }
    }
  }
  return sVar1;
}


