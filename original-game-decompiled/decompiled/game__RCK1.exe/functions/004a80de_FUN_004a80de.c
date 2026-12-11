
/* ==== FUN_004a80de @ 004a80de ==== 
 * signature: undefined __stdcall FUN_004a80de(int param_1, byte param_2)
 * body: 004a80de-004a82b1
 */

void FUN_004a80de(int param_1,byte param_2)

{
  int *piVar1;
  short *psVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  ushort uVar7;
  bool bVar8;
  char in_stack_00000018;
  undefined4 in_stack_0000001c;
  code *in_stack_00000020;
  short sStack_a;
  short sStack_6;
  
  uVar7 = 6;
  psVar6 = (short *)(param_1 + 0xfa8);
  do {
    if ((short)uVar7 < 0x80) {
      bVar8 = (*(uint *)(&param_2 + ((short)(uVar7 & 0xffe7) >> 3)) & 1 << ((byte)uVar7 & 0x1f)) !=
              0;
    }
    else {
      bVar8 = false;
    }
    if (bVar8) {
      psVar2 = psVar6 + (short)uVar7 * 0xc;
      if (((char)*psVar2 != '\0') && ((char)*psVar2 == '\x10')) {
        uVar3 = (*in_stack_00000020)(*(undefined4 *)(psVar2 + 2),in_stack_0000001c);
        if ((psVar2[2] != (short)uVar3) ||
           (sStack_6 = (short)((uint)uVar3 >> 0x10), psVar2[3] != sStack_6)) {
          *(undefined4 *)(psVar2 + 2) = uVar3;
          DAT_00535e28 = 1;
        }
        if (psVar2[3] == 0) {
          *(char *)psVar2 = '\0';
        }
      }
    }
    uVar7 = uVar7 + 1;
  } while ((short)uVar7 < 0x7e);
  if ((param_2 & 0x20) != 0) {
    piVar1 = (int *)(param_1 + 0x1020);
    iVar4 = FUN_00417a00(piVar1);
    sStack_a = (short)((uint)iVar4 >> 0x10);
    if (((short)iVar4 != -1) || (0 < sStack_a)) {
      iVar5 = (*in_stack_00000020)(iVar4,in_stack_0000001c);
      sStack_6 = (short)((uint)iVar5 >> 0x10);
      if (((short)iVar5 != (short)iVar4) || (sStack_6 != sStack_a)) {
        DAT_00535e28 = 1;
        if (sStack_6 == 0) {
          *piVar1 = iVar5;
          *(undefined1 *)(param_1 + 0x1024) = 0;
        }
        else {
          FUN_00417a29(piVar1,iVar5);
        }
      }
    }
  }
  if ((param_2 & 0x10) != 0) {
    psVar2 = (short *)(param_1 + 0x1008);
    uVar3 = (*in_stack_00000020)(*(undefined4 *)psVar2,in_stack_0000001c);
    if ((*psVar2 != (short)uVar3) ||
       (sStack_6 = (short)((uint)uVar3 >> 0x10), *(short *)(param_1 + 0x100a) != sStack_6)) {
      *(undefined4 *)psVar2 = uVar3;
      DAT_00535e28 = 1;
    }
  }
  if ((param_2 & 8) != 0) {
    psVar2 = (short *)(param_1 + 0xff0);
    uVar3 = (*in_stack_00000020)(*(undefined4 *)psVar2,in_stack_0000001c);
    if ((*psVar2 != (short)uVar3) ||
       (sStack_6 = (short)((uint)uVar3 >> 0x10), *(short *)(param_1 + 0xff2) != sStack_6)) {
      *(undefined4 *)psVar2 = uVar3;
      DAT_00535e28 = 1;
    }
  }
  if (((param_2 & 4) != 0) &&
     ((psVar2 = (short *)(param_1 + 0xfd8), (*(byte *)(param_1 + 0xfd9) & 0x80) == 0 ||
      ((*(byte *)(param_1 + 0xfdb) & 0x80) == 0)))) {
    uVar3 = (*in_stack_00000020)(*(undefined4 *)psVar2,in_stack_0000001c);
    if ((*psVar2 != (short)uVar3) ||
       (sStack_6 = (short)((uint)uVar3 >> 0x10), *(short *)(param_1 + 0xfda) != sStack_6)) {
      *(undefined4 *)psVar2 = uVar3;
      DAT_00535e28 = 1;
    }
  }
  if (((in_stack_00000018 != '\0') && ((param_2 & 1) != 0)) && (*(short *)(param_1 + 0xfaa) != 0)) {
    uVar3 = (*in_stack_00000020)(*(undefined4 *)psVar6,in_stack_0000001c);
    if ((*psVar6 != (short)uVar3) ||
       (sStack_6 = (short)((uint)uVar3 >> 0x10), *(short *)(param_1 + 0xfaa) != sStack_6)) {
      *(undefined4 *)psVar6 = uVar3;
      DAT_00535e28 = 1;
    }
  }
  return;
}


