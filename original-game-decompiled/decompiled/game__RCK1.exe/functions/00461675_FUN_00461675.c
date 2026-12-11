
/* ==== FUN_00461675 @ 00461675 ==== 
 * signature: undefined4 __stdcall FUN_00461675(undefined4 param_1, undefined4 * param_2, short * param_3, char param_4, char param_5, int param_6, int param_7)
 * body: 00461675-0046174d
 */

undefined4
FUN_00461675(undefined4 param_1,undefined4 *param_2,short *param_3,char param_4,char param_5,
            int param_6,int param_7)

{
  short extraout_AX;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined2 uVar1;
  
  if (param_6 == 1) {
    DAT_0052f764 = 0x1e;
    FUN_0045faac(param_2);
    uVar1 = extraout_var;
    if (DAT_0052f748 != 0) goto LAB_00461741;
  }
  DAT_0052f764 = 0x23;
  FUN_0045fc0d(param_2,param_3);
  uVar1 = extraout_var_00;
  if (DAT_0052f748 == 0) {
    DAT_0052f764 = 0x28;
    DAT_0052f748 = FUN_004258c0((int)param_2);
    uVar1 = extraout_var_01;
    if (DAT_0052f748 == 0) {
      DAT_0052f764 = 0x32;
      FUN_0046132d(param_2,param_3,param_4,param_5,param_7,(char)param_6);
      uVar1 = extraout_var_02;
      if (DAT_0052f748 == 0) {
        DAT_0052f764 = 0x3c;
        FUN_004603e0(param_2,(int)param_3,param_6 == 1,'\0');
        uVar1 = extraout_var_03;
        if (DAT_0052f748 == 0) {
          DAT_0052f764 = 0x50;
          FUN_0045e18f(param_2);
          DAT_0052f748 = extraout_AX;
          uVar1 = extraout_var_04;
        }
      }
    }
  }
LAB_00461741:
  return CONCAT22(uVar1,DAT_0052f748);
}


