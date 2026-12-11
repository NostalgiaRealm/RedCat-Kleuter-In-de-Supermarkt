
/* ==== FUN_0041a9f6 @ 0041a9f6 ==== 
 * signature: undefined __stdcall FUN_0041a9f6(undefined4 * param_1)
 * body: 0041a9f6-0041aad3
 */

void FUN_0041a9f6(undefined4 *param_1)

{
  int *piVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  int local_120;
  short local_11c;
  undefined4 local_8;
  
  sVar2 = 0;
  piVar1 = (int *)*param_1;
  if ((*(byte *)((int)piVar1 + 0xd) & 8) != 0) {
    return;
  }
  uVar3 = FUN_00415554(piVar1,param_1[1],&local_120);
  if (((short)uVar3 == 0) && (local_11c == 4)) {
    local_8 = 0;
    uVar4 = FUN_0040447b(param_1[1],piVar1,&local_120,&local_8);
    if ((char)uVar4 != '\0') {
      uVar3 = 0x220400;
      if (DAT_0052c27c != '\0') {
        uVar3 = 0x220402;
      }
      sVar2 = FUN_004c177b((int *)((int)piVar1 + 0x2a),&local_120,uVar3);
      if ((sVar2 == 0) || (sVar2 != 0x1f6)) {
        *(undefined4 *)((int)piVar1 + 0x2a) = 0;
      }
    }
  }
  if (sVar2 == 0) {
    FUN_004044d6(param_1);
    if (DAT_0052f748 == 0) {
      *(byte *)((int)piVar1 + 0xd) = *(byte *)((int)piVar1 + 0xd) | 8;
      sVar2 = DAT_0052f748;
      goto LAB_0041aaa8;
    }
  }
  else {
LAB_0041aaa8:
    DAT_0052f748 = sVar2;
    if (DAT_0052f748 == 0) goto LAB_0041aac1;
  }
  if (DAT_0052f748 != 0x1f6) {
    *(byte *)(piVar1 + 3) = *(byte *)(piVar1 + 3) | 0x40;
  }
LAB_0041aac1:
  *(int *)((int)param_1 + 0x1a) = (int)DAT_0052f748;
  return;
}


