
/* ==== FUN_004e0545 @ 004e0545 ==== 
 * signature: undefined4 __stdcall FUN_004e0545(int * param_1, int * param_2, int param_3)
 * body: 004e0545-004e059a
 */

undefined4 FUN_004e0545(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[3] = 0;
  do {
    if (param_3 < 1) {
      uVar2 = 0x80040002;
      param_2[1] = 0;
LAB_004e0586:
      param_2[2] = param_2[1];
      return uVar2;
    }
    iVar1 = (**(code **)(*param_1 + 0x10))(param_1,param_3);
    *param_2 = iVar1;
    if (iVar1 != 0) {
      param_2[1] = param_3;
      goto LAB_004e0586;
    }
    param_3 = param_3 >> 1;
  } while( true );
}


