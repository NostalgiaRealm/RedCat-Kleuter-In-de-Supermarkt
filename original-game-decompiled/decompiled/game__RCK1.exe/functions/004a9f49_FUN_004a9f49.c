
/* ==== FUN_004a9f49 @ 004a9f49 ==== 
 * signature: int __stdcall FUN_004a9f49(int param_1, short param_2)
 * body: 004a9f49-004aa018
 */

int FUN_004a9f49(int param_1,short param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  
  sVar4 = 0;
  *(undefined4 *)(DAT_0052abac + 0x2ee) = 1;
  if (0 < DAT_0052abb4) {
    do {
      piVar1 = (int *)(sVar4 * 6 + DAT_0052abb8);
      if ((*piVar1 == param_1) && ((short)piVar1[1] == param_2)) {
        return (int)sVar4;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_0052abb4);
  }
  DAT_0052abb4 = DAT_0052abb4 + 1;
  if (DAT_0052abbc == (int *)0x0) {
    DAT_0052abbc = FUN_004a8bb7(6);
    if (DAT_0052abbc == (int *)0x0) {
      DAT_0052abb4 = DAT_0052abb4 + -1;
      return -1;
    }
  }
  else {
    uVar2 = FUN_004a8dfd(DAT_0052abbc,DAT_0052abb4 * 6);
    if ((char)uVar2 == '\0') {
      DAT_0052abb4 = DAT_0052abb4 + -1;
      return -1;
    }
  }
  DAT_0052abb8 = *DAT_0052abbc;
  iVar3 = sVar4 * 6;
  *(int *)(iVar3 + DAT_0052abb8) = param_1;
  *(short *)(iVar3 + 4 + DAT_0052abb8) = param_2;
  return (int)sVar4;
}


