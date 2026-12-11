
/* ==== FUN_00426f47 @ 00426f47 ==== 
 * signature: short __stdcall FUN_00426f47(int param_1, int param_2)
 * body: 00426f47-00426fb8
 */

short FUN_00426f47(int param_1,int param_2)

{
  short sVar1;
  
  FUN_00426567(param_1);
  sVar1 = FUN_004267b3(param_1,param_2,4);
  if (sVar1 == 0) {
    if (*(int *)(param_1 + 0x4a) != -1) {
      FUN_00427377(param_1);
    }
    *(int *)(param_1 + 0x4a) = param_2;
    *(undefined4 *)(param_1 + 0x4e) = 0;
    if ((param_1 != 0) &&
       ((*(int *)(param_1 + 8) == 0x4647444d || (*(int *)(param_1 + 8) == 0x46474443)))) {
      sVar1 = FUN_0042438e(param_1);
      if (sVar1 != 0) goto LAB_00426faa;
    }
    FUN_004276d5(param_1,8);
  }
LAB_00426faa:
  FUN_0042658d(param_1);
  return sVar1;
}


