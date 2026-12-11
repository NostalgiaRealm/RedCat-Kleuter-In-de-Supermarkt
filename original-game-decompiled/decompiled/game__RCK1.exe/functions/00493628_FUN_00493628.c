
/* ==== FUN_00493628 @ 00493628 ==== 
 * signature: short __stdcall FUN_00493628(byte * param_1)
 * body: 00493628-00493681
 */

short FUN_00493628(byte *param_1)

{
  short sVar1;
  bool bVar2;
  undefined3 extraout_var;
  short sVar3;
  byte local_108 [264];
  
  sVar3 = 1;
  sVar1 = *(short *)(*(int *)*DAT_0052e5d8 + 8);
  if (0 < sVar1) {
    do {
      FUN_004171f4(sVar3,local_108);
      bVar2 = FUN_0046b300(local_108,param_1);
      if ((short)CONCAT31(extraout_var,bVar2) == 0) {
        return sVar3;
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 <= sVar1);
  }
  return -1;
}


