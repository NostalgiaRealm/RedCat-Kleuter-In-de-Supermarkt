
/* ==== FUN_004258f8 @ 004258f8 ==== 
 * signature: short __stdcall FUN_004258f8(int param_1, int param_2)
 * body: 004258f8-00425956
 */

short FUN_004258f8(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  
  FUN_00426567(param_1);
  sVar1 = FUN_004267b3(param_1,param_2,4);
  if (sVar1 == 0) {
    iVar2 = FUN_0042645d(param_1,param_2);
    if (*(int *)(iVar2 + 8) == -1) {
      FUN_0042520e(param_1,param_2);
    }
    else {
      FUN_00425449(param_1,param_2);
    }
    iVar2 = FUN_0042645d(param_1,2);
    *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) | 1;
  }
  *(short *)(param_1 + 0x80) = sVar1;
  FUN_0042658d(param_1);
  return sVar1;
}


