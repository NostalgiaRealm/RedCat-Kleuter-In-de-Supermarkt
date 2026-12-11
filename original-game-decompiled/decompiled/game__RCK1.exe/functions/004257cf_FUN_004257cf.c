
/* ==== FUN_004257cf @ 004257cf ==== 
 * signature: short __stdcall FUN_004257cf(int param_1, int param_2)
 * body: 004257cf-0042584b
 */

short FUN_004257cf(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  
  FUN_00426567(param_1);
  sVar1 = FUN_004267b3(param_1,param_2,4);
  if (sVar1 == 0) {
    iVar2 = FUN_0042645d(param_1,param_2);
    if ((*(int *)(iVar2 + 8) != -1) && ((*(byte *)(iVar2 + 0xd) & 0x80) == 0)) {
      sVar1 = FUN_004254cf(param_1,*(int *)(iVar2 + 8),*(undefined4 *)(iVar2 + 4));
      if (sVar1 == 0) {
        iVar2 = FUN_0042645d(param_1,param_2);
        *(undefined4 *)(iVar2 + 8) = 0xffffffff;
        *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) | 1;
        iVar2 = FUN_0042645d(param_1,2);
        *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) | 1;
      }
    }
  }
  *(short *)(param_1 + 0x80) = sVar1;
  FUN_0042658d(param_1);
  return sVar1;
}


