
/* ==== FUN_00496239 @ 00496239 ==== 
 * signature: undefined4 __stdcall FUN_00496239(byte * param_1)
 * body: 00496239-00496286
 */

undefined4 FUN_00496239(byte *param_1)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar5;
  size_t sVar4;
  
  sVar1 = *(short *)(DAT_0052f752 + 0x5f1a);
  if (param_1 == (byte *)0x0) {
    uVar5 = FUN_00438143(sVar1,sVar1);
  }
  else {
    uVar3 = FUN_00437d64(sVar1);
    if (*param_1 == 0xff) {
      sVar4 = _strlen((char *)(param_1 + 1));
      uVar2 = (ushort)sVar4;
    }
    else {
      uVar2 = (ushort)*param_1;
    }
    uVar5 = FUN_00438083((short)uVar3,param_1 + 1,uVar2);
  }
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}


