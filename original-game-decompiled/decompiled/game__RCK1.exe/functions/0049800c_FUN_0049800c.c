
/* ==== FUN_0049800c @ 0049800c ==== 
 * signature: undefined __stdcall FUN_0049800c(undefined4 param_1, undefined4 * param_2)
 * body: 0049800c-00498124
 */

void FUN_0049800c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  short *psVar5;
  bool bVar6;
  
  cVar4 = FUN_00497a1b((short *)&param_1,'\0');
  if (cVar4 != '\0') {
    uVar2 = param_2[1];
    uVar3 = *param_2;
    if (*(char *)(DAT_0052f752 + 0x5f2b) == '\0') {
      iVar1 = (short)(ushort)param_1 * 0x18 + 0x18;
    }
    else {
      iVar1 = (short)(ushort)param_1 * 0x18 + 0xfa8;
    }
    psVar5 = (short *)(iVar1 + DAT_0052f752 + 0xc);
    FUN_0043a421(DAT_0052f752,(ushort)param_1,0xd);
    FUN_0043a421(DAT_0052f752,(short)param_1,0xe);
    *(uint *)psVar5 = CONCAT22((short)uVar2,(short)uVar3);
    FUN_004f9726(DAT_0052f752,(short)param_1,psVar5);
    if ((short)(ushort)param_1 < 0x80) {
      bVar6 = (*(uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x542a + DAT_0052f752) &
              1 << ((byte)param_1 & 0x1f)) != 0;
    }
    else {
      bVar6 = false;
    }
    if (bVar6) {
      *(undefined4 *)(DAT_0052f752 + 0x5142 + (short)(ushort)param_1 * 4) = *(undefined4 *)psVar5;
    }
    if ((*(char *)(DAT_0052f752 + 0x5f2b) == '\0') && ((*(byte *)(DAT_0052f752 + 0x5f21) & 1) != 0))
    {
      *(undefined4 *)((short)(ushort)param_1 * 0x18 + 0xfb4 + DAT_0052f752) = *(undefined4 *)psVar5;
    }
  }
  return;
}


