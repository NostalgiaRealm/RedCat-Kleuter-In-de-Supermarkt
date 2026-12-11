
/* ==== FUN_00425957 @ 00425957 ==== 
 * signature: short __stdcall FUN_00425957(int param_1, int param_2)
 * body: 00425957-004259a7
 */

short FUN_00425957(int param_1,int param_2)

{
  short sVar1;
  
  FUN_00426567(param_1);
  sVar1 = FUN_004267b3(param_1,param_2,4);
  if (sVar1 == 0) {
    sVar1 = FUN_00426edb(param_1,param_2);
    if (sVar1 == 0) {
      sVar1 = FUN_004258f8(param_1,param_2);
    }
  }
  *(short *)(param_1 + 0x80) = sVar1;
  FUN_0042658d(param_1);
  return sVar1;
}


