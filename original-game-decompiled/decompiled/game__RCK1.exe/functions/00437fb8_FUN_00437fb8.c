
/* ==== FUN_00437fb8 @ 00437fb8 ==== 
 * signature: undefined2 __stdcall FUN_00437fb8(short param_1, byte * param_2)
 * body: 00437fb8-0043803d
 */

undefined2 FUN_00437fb8(short param_1,byte *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  byte local_10c [264];
  uint uVar5;
  
  iVar2 = FUN_00437e3e(param_1);
  uVar5 = iVar2 - 1;
  bVar1 = false;
LAB_00437fd0:
  uVar4 = (short)uVar5 + 1;
  uVar5 = (uint)uVar4;
  if ((short)uVar4 <= *(short *)(DAT_0052e5d8 + 0x2e)) goto code_r0x00437fdd;
  goto LAB_00438009;
code_r0x00437fdd:
  FUN_00437e78(uVar4,local_10c);
  FUN_004f4307(local_10c);
  uVar3 = FUN_004b9fdc(local_10c,param_2);
  if ((char)uVar3 != '\0') {
LAB_00438009:
    if ((short)uVar4 <= *(short *)(DAT_0052e5d8 + 0x2e)) {
      return *(undefined2 *)(**(int **)(DAT_0052e5d8 + 0x30) + -4 + (short)uVar4 * 4);
    }
    if (bVar1) {
      return 0;
    }
    uVar5 = 0;
    bVar1 = true;
  }
  goto LAB_00437fd0;
}


