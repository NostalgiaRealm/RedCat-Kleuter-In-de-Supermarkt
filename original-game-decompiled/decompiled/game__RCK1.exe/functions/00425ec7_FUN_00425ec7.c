
/* ==== FUN_00425ec7 @ 00425ec7 ==== 
 * signature: short __stdcall FUN_00425ec7(int param_1, int param_2, char param_3)
 * body: 00425ec7-00425f6f
 */

short FUN_00425ec7(int param_1,int param_2,char param_3)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  FUN_00426567(param_2);
  FUN_00426567(param_1);
  sVar1 = FUN_00426853(param_2,*(int *)(*(int *)(param_1 + 0x16) + 4));
  if (sVar1 == 0) {
    uVar2 = FUN_00425caa(param_1,param_2,param_3);
    sVar1 = (short)uVar2;
    if (sVar1 == 0) {
      if (param_3 != '\0') {
        iVar3 = FUN_0042858c(param_2);
        sVar1 = FUN_0042584c(param_2,2,iVar3);
        if (sVar1 != 0) goto LAB_00425f53;
      }
      iVar3 = 3;
      if (3 < *(int *)(*(int *)(param_1 + 0x16) + 8)) {
        do {
          iVar4 = FUN_0042645d(param_1,iVar3);
          if ((*(byte *)(iVar4 + 0xc) & 4) == 0) {
            *(undefined4 *)(iVar4 + 0x10) = 0;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(*(int *)(param_1 + 0x16) + 8));
      }
    }
  }
LAB_00425f53:
  FUN_0042658d(param_1);
  FUN_0042658d(param_2);
  *(short *)(param_1 + 0x80) = sVar1;
  return sVar1;
}


