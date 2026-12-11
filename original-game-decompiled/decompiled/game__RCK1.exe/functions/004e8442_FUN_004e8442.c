
/* ==== FUN_004e8442 @ 004e8442 ==== 
 * signature: short __stdcall FUN_004e8442(uint * param_1, uint param_2)
 * body: 004e8442-004e847c
 */

short FUN_004e8442(uint *param_1,uint param_2)

{
  short sVar1;
  uint uVar2;
  
  uVar2 = FUN_004e8428((int *)param_1);
  if (uVar2 == param_2) {
    sVar1 = 0;
  }
  else if ((int)param_2 < 1) {
    sVar1 = -0x32;
  }
  else {
    sVar1 = -0x32;
    if (param_1 != (uint *)0x0) {
      sVar1 = FUN_00459da5(param_1,1,param_2 << 2);
    }
  }
  return sVar1;
}


