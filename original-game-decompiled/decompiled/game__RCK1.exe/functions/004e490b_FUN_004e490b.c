
/* ==== FUN_004e490b @ 004e490b ==== 
 * signature: undefined __stdcall FUN_004e490b(int param_1, int param_2, undefined4 * param_3)
 * body: 004e490b-004e4a5f
 */

void FUN_004e490b(int param_1,int param_2,undefined4 *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  
  if (*(char *)(param_1 + 0x5f2b) == '\0') {
    iVar4 = param_2 * 0x18 + 0x90;
  }
  else {
    iVar4 = param_2 * 0x18 + 0x1020;
  }
  pcVar6 = (char *)(iVar4 + param_1);
  *param_3 = 8;
  param_3[1] = *(undefined4 *)(pcVar6 + 4);
  pbVar1 = (byte *)(pcVar6 + 0x16);
  param_3[2] = (byte)pcVar6[0x14] & 0xf;
  param_3[3] = *(undefined4 *)(pcVar6 + 8);
  pbVar2 = (byte *)(pcVar6 + 1);
  param_3[4] = (int)*pcVar6;
  param_3[5] = *pbVar1 & 0xf;
  param_3[6] = *pbVar2 & 0x3f;
  *(byte *)(param_3 + 0xf) = (*pbVar2 & 0x40) >> 6;
  *(byte *)((int)param_3 + 0x3d) = *pbVar2 >> 7;
  *(byte *)((int)param_3 + 0x3e) = (*pbVar1 & 0x10) >> 4;
  param_3[7] = (int)((0x101 - (uint)(byte)pcVar6[0x15]) * 100) / 0xff;
  param_3[8] = (uint)(byte)pcVar6[2];
  param_3[9] = (uint)(byte)pcVar6[3];
  param_3[10] = (int)*(short *)(pcVar6 + 0xe);
  param_3[0xb] = (int)*(short *)(pcVar6 + 0xc);
  param_3[0xc] = (int)*(short *)(pcVar6 + 0x12);
  param_3[0xd] = (int)*(short *)(pcVar6 + 0x10);
  *(byte *)((int)param_3 + 0x3f) = (byte)pcVar6[0x14] >> 7;
  *(byte *)(param_3 + 0x10) = (pcVar6[0x14] & 0x40U) >> 6;
  piVar3 = param_3 + 0xe;
  *(byte *)((int)param_3 + 0x41) = *pbVar1 >> 7;
  *piVar3 = -1;
  *(undefined1 *)((int)param_3 + 0x42) = 0;
  if (DAT_0052c138 == 0) {
    iVar4 = param_3[4];
    if (iVar4 == 0x10) {
      iVar4 = FUN_00417896(param_3[1]);
      if ((iVar4 != 0) && (*(char *)(iVar4 + 0xe) == '\b')) {
        *piVar3 = (int)*(short *)(iVar4 + 0x22);
      }
    }
    else {
      if ((1 < iVar4) && ((iVar4 < 5 || ((0xb < iVar4 && (iVar4 < 0xf)))))) {
        *piVar3 = (int)*(short *)((int)param_3 + 6);
      }
      uVar5 = FUN_004169b7(0);
      param_3[1] = uVar5;
    }
  }
  return;
}


