
/* ==== FUN_00437f46 @ 00437f46 ==== 
 * signature: undefined2 __stdcall FUN_00437f46(byte * param_1)
 * body: 00437f46-00437fb7
 */

undefined2 FUN_00437f46(byte *param_1)

{
  undefined2 uVar1;
  uint uVar2;
  short sVar3;
  byte local_10c [264];
  
  FUN_004f4307(param_1);
  sVar3 = 0;
  do {
    sVar3 = sVar3 + 1;
    if (*(short *)(DAT_0052e5d8 + 0x2e) < sVar3) break;
    FUN_00437e78(sVar3,local_10c);
    FUN_004f4307(local_10c);
    uVar2 = FUN_004b9fdc(local_10c,param_1);
  } while ((char)uVar2 == '\0');
  if (*(short *)(DAT_0052e5d8 + 0x2e) < sVar3) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined2 *)(**(int **)(DAT_0052e5d8 + 0x30) + -4 + sVar3 * 4);
  }
  return uVar1;
}


