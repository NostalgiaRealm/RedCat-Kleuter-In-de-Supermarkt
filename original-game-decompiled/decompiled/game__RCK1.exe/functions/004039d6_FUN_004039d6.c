
/* ==== FUN_004039d6 @ 004039d6 ==== 
 * signature: undefined __stdcall FUN_004039d6(int param_1, int * param_2)
 * body: 004039d6-00403adb
 */

void FUN_004039d6(int param_1,int *param_2)

{
  int iVar1;
  short *psVar2;
  ushort uVar3;
  short sVar4;
  uint *puVar5;
  short local_8;
  short local_6;
  
  if ((*(char *)(param_2[4] + 0x5f31) != '\0') && ((*(byte *)(param_1 + 0x20) & 0x20) != 0)) {
    *(byte *)(*param_2 + 1) = *(byte *)(*param_2 + 1) | 0x40;
  }
  puVar5 = FUN_004036b7(param_2);
  iVar1 = *param_2;
  if ((*(byte *)(iVar1 + 1) & 0x80) == 0) {
    uVar3 = FUN_004dd817((ushort *)(param_1 + 0x18));
    if ((char)uVar3 == '\0') {
      local_8 = *(short *)(param_1 + 0x1e) - *(short *)(param_1 + 0x1a);
      local_6 = *(short *)(param_1 + 0x1c) - *(short *)(param_1 + 0x18);
    }
    else {
      local_8 = 0xa0;
      local_6 = 0;
    }
    if ((((puVar5 != (uint *)0x0) && (psVar2 = (short *)*puVar5, *psVar2 == 0)) &&
        (*(char *)((int)psVar2 + 9) != '\0')) && ((char)psVar2[5] != '\0')) {
      sVar4 = FUN_004dd00f();
      goto LAB_00403a76;
    }
  }
  else {
    local_8 = *(short *)(iVar1 + 0x12);
    local_6 = *(short *)(iVar1 + 0x10);
  }
  sVar4 = 0;
LAB_00403a76:
  *(short *)(param_2[2] + 2) = *(short *)(*param_2 + 0xe) - local_8 / 2;
  *(short *)param_2[2] = *(short *)(*param_2 + 0xc) - local_6 / 2;
  *(short *)(param_2[2] + 6) = *(short *)(param_2[2] + 2) + local_8;
  if ((*(byte *)(param_1 + 0x21) & 2) != 0) {
    local_6 = 0;
  }
  ((short *)param_2[2])[2] = *(short *)param_2[2] + local_6 + sVar4;
  return;
}


