
/* ==== FUN_0043bc1f @ 0043bc1f ==== 
 * signature: undefined __stdcall FUN_0043bc1f(undefined4 * param_1, int param_2)
 * body: 0043bc1f-0043be5d
 */

void FUN_0043bc1f(undefined4 *param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  size_t _Size;
  
  if ((*(char *)((int)param_1 + 0x5f2b) != '\0') || ((*(byte *)(param_1 + 0x17c8) & 2) == 0)) {
    puVar3 = param_1 + 0x3ea;
    puVar5 = param_1 + 0x7ce;
    for (iVar4 = 0x3e4; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    uVar1 = *(ushort *)(param_1 + 0x17c8);
    if ((uVar1 & 1) != 0) {
      *(ushort *)(param_1 + 0x17c8) = uVar1 | 2;
    }
  }
  *param_1 = param_1[1];
  uVar2 = FUN_0043bbf5((int)param_1);
  if ((char)uVar2 == '\0') {
    FUN_004a69b1(0,(int *)param_1[2],(int)(param_1 + 6),param_1 + 1,param_1[0xbbe],param_1[0xbbf],
                 param_1[0xbc0],param_1[0xbc1]);
    puVar3 = param_1 + 6;
    puVar5 = param_1 + 0x3ea;
    for (iVar4 = 0x2f4; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    if (*(char *)((int)param_1 + 0xfc6) == -10) {
      *(undefined2 *)((int)param_1 + 0x5f1e) = *(undefined2 *)(param_1 + 0x3f1);
    }
    if (*(char *)(param_1 + 0x409) != '\0') {
      puVar3 = param_1 + 0x408;
      puVar5 = param_1 + 3000;
      for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    if (DAT_00536648 != '\0') {
      if (DAT_00532b38 != '\0') {
        FUN_004b9ab7();
      }
      DAT_00536648 = '\0';
    }
    if (*(char *)((int)param_1 + 0x5f2f) != '\0') {
      *(byte *)((int)param_1 + 0x1039) = *(byte *)((int)param_1 + 0x1039) & 0xbf;
    }
  }
  else {
    if (param_2 == 0) {
      _memset(param_1 + 6,0,0xbd0);
      puVar3 = param_1 + 0x3ea;
      _Size = 0xbd0;
    }
    else {
      if (param_2 != 1) goto LAB_0043be3f;
      _memset((void *)(DAT_0052f752 + 0x18),0,0x18);
      _memset((void *)(DAT_0052f752 + 0x30),0,0x18);
      _memset((void *)(DAT_0052f752 + 0x48),0,0x18);
      _memset((void *)(DAT_0052f752 + 0x78),0,0x18);
      _memset((void *)(DAT_0052f752 + 0x60),0,0x18);
      _memset((void *)(DAT_0052f752 + 0x90),0,0x18);
      _memset((void *)(DAT_0052f752 + 0xfa8),0,0x18);
      _memset((void *)(DAT_0052f752 + 0xfc0),0,0x18);
      _memset((void *)(DAT_0052f752 + 0xfd8),0,0x18);
      _memset((void *)(DAT_0052f752 + 0x1008),0,0x18);
      _memset((void *)(DAT_0052f752 + 0xff0),0,0x18);
      puVar3 = (undefined4 *)(DAT_0052f752 + 0x1020);
      _Size = 0x18;
    }
    _memset(puVar3,0,_Size);
  }
LAB_0043be3f:
  *(byte *)((int)param_1 + 0x5f21) = *(byte *)((int)param_1 + 0x5f21) | 1;
  *(short *)((int)param_1 + 0x5f1a) = *(short *)((int)param_1 + 0x5f1a) + 1;
  param_1[5] = param_1[1];
  *(undefined1 *)((int)param_1 + 0x5f2f) = 0;
  return;
}


