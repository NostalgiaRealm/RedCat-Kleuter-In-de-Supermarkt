
/* ==== FUN_004bb684 @ 004bb684 ==== 
 * signature: undefined __stdcall FUN_004bb684(int param_1, byte * param_2)
 * body: 004bb684-004bb725
 */

void FUN_004bb684(int param_1,byte *param_2)

{
  short sVar1;
  size_t sVar2;
  uint uVar3;
  short sVar4;
  int iVar5;
  ushort uVar6;
  
  if (*(byte *)(param_1 + 0x12) == 0xff) {
    sVar2 = _strlen((char *)(param_1 + 0x13));
    uVar6 = (ushort)sVar2;
  }
  else {
    uVar6 = (ushort)*(byte *)(param_1 + 0x12);
  }
  *(undefined2 *)(param_1 + 8) = 0;
  sVar4 = 0;
  if (-1 < (short)uVar6) {
    do {
      iVar5 = (int)sVar4;
      uVar3 = FUN_004bbb7e((byte *)(param_1 + 0x12),iVar5 + 1,param_2);
      sVar1 = (short)uVar3;
      *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
      if ((sVar1 - iVar5) + -1 < 0x100) {
        *(char *)(iVar5 + 0x12 + param_1) = ((char)uVar3 - (char)sVar4) + -1;
      }
      else {
        *(undefined1 *)(iVar5 + 0x12 + param_1) = 0xff;
      }
      *(short *)(param_1 + 0xe) = sVar4;
      sVar4 = sVar1;
    } while (sVar1 <= (short)uVar6);
  }
  if (2 < *(short *)(param_1 + 8)) {
    if (*(byte *)(param_1 + 0x12) == 0xff) {
      sVar2 = _strlen((char *)(param_1 + 0x13));
      uVar6 = (ushort)sVar2;
    }
    else {
      uVar6 = (ushort)*(byte *)(param_1 + 0x12);
    }
    *(ushort *)(param_1 + 0xc) = uVar6 + 1;
  }
  return;
}


