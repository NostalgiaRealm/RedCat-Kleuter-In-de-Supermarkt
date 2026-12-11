
/* ==== FUN_004e9017 @ 004e9017 ==== 
 * signature: short __stdcall FUN_004e9017(uint * param_1, int param_2, int param_3)
 * body: 004e9017-004e9092
 */

short FUN_004e9017(uint *param_1,int param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_004e8f89((int *)param_1,param_2);
  if ((param_1 != (uint *)0x0) && (2 < param_2)) {
    if (param_3 == -1) {
      return 0;
    }
    iVar3 = FUN_0045a023((int *)param_1,param_2);
    if ((param_3 != 0) && (param_3 < (int)uVar2)) {
      if (param_3 < (int)(uVar2 - 1)) {
        FID_conflict__memcpy
                  ((void *)(iVar3 + 0x28 + param_3 * 4),(void *)(iVar3 + 0x2c + param_3 * 4),
                   (uVar2 - param_3) * 4 - 4);
      }
      sVar1 = FUN_00459da5(param_1,param_2,uVar2 * 4 + 0x24);
      return sVar1;
    }
  }
  return -0x32;
}


