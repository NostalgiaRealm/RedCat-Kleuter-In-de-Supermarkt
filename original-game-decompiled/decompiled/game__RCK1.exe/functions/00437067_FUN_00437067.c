
/* ==== FUN_00437067 @ 00437067 ==== 
 * signature: short __stdcall FUN_00437067(uint * param_1, int * param_2, undefined4 param_3, int param_4, int * param_5, byte * param_6)
 * body: 00437067-00437111
 */

short FUN_00437067(uint *param_1,int *param_2,undefined4 param_3,int param_4,int *param_5,
                  byte *param_6)

{
  short sVar1;
  uint uVar2;
  short sVar3;
  uint *local_c;
  short local_6;
  
  if (param_4 == 4) {
    sVar1 = FUN_00437112(param_2,4,param_5,&local_6,&local_c);
    if (sVar1 == 0) {
      if (local_c != (uint *)0x0) {
        param_6 = (byte *)FUN_005050ac(local_c);
      }
      sVar1 = 0;
      sVar3 = 0;
      do {
        if (local_6 <= sVar3) break;
        sVar1 = FUN_00437203(param_1,param_2,sVar3,4,param_5,param_6);
        sVar3 = sVar3 + 1;
      } while (sVar1 == 0);
      uVar2 = FUN_00437470((int)param_6);
      if (local_c != (uint *)0x0) {
        FUN_005050d2(local_c);
        FUN_0050472d(local_c);
      }
      if (sVar1 == 0) {
        sVar1 = (short)uVar2;
      }
    }
  }
  else {
    sVar1 = -1;
  }
  return sVar1;
}


