
/* ==== FUN_00497d07 @ 00497d07 ==== 
 * signature: undefined __stdcall FUN_00497d07(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00497d07-00497f69
 */

void FUN_00497d07(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  short *psVar1;
  short *psVar2;
  int iVar3;
  short sVar4;
  char cVar5;
  bool bVar6;
  undefined3 extraout_var;
  char *pcVar7;
  undefined2 local_20 [2];
  undefined4 local_1c;
  undefined4 local_18;
  short local_14;
  short local_12;
  short local_10;
  short local_e;
  ushort local_c;
  short local_a;
  undefined4 local_8;
  
  cVar5 = FUN_00497a1b((short *)&param_1,'\0');
  if (cVar5 != '\0') {
    local_8 = CONCAT22((short)param_3,(short)param_2);
    local_1c = CONCAT22((short)param_5,(short)param_4);
    FUN_004df6bd(local_8,local_1c,&local_14);
    if (*(char *)(DAT_0052f752 + 0x5f2b) == '\0') {
      iVar3 = (short)(ushort)param_1 * 0x18 + 0x18;
    }
    else {
      iVar3 = (short)(ushort)param_1 * 0x18 + 0xfa8;
    }
    pcVar7 = (char *)(iVar3 + DAT_0052f752);
    FUN_0043a421(DAT_0052f752,(ushort)param_1,0xd);
    FUN_0043a421(DAT_0052f752,(short)param_1,0xe);
    FUN_0043a421(DAT_0052f752,(short)param_1,0x1b);
    FUN_0043a421(DAT_0052f752,(short)param_1,8);
    psVar1 = (short *)(pcVar7 + 0xc);
    FUN_0043a421(DAT_0052f752,(short)param_1,10);
    *(short *)(pcVar7 + 0xe) = local_12;
    *psVar1 = local_14;
    *(short *)(pcVar7 + 0x12) = local_e - local_12;
    *(short *)(pcVar7 + 0x10) = local_10 - local_14;
    if (*pcVar7 == '\x10') {
      psVar2 = (short *)(pcVar7 + 4);
      sVar4 = *psVar2;
      if ((((0 < sVar4) && (sVar4 <= *(short *)(*(int *)*DAT_0052e5d8 + 8))) &&
          (0 < *(short *)(pcVar7 + 6))) &&
         (*(short *)(pcVar7 + 6) <=
          *(short *)(*(short *)(sVar4 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                    *DAT_0052b1c0))) {
        bVar6 = FUN_00417985(*(undefined4 *)psVar2,0);
        if (CONCAT31(extraout_var,bVar6) == 0) {
          FUN_0049322d((undefined4 *)psVar2,local_20);
          local_18 = CONCAT22((short)local_1c,local_20[0]);
          FUN_00415289(*(undefined4 *)psVar2,&local_c);
          FUN_004dedc3((short *)&local_c,-local_a,-local_c);
          FUN_004deba4((short *)&local_18,(short *)&local_c,&local_14);
          *(undefined4 *)psVar1 = local_18;
        }
      }
    }
    FUN_00435a4e((byte *)(pcVar7 + 1),7,'\x01');
    if ((short)(ushort)param_1 < 0x80) {
      bVar6 = (*(uint *)(((short)((ushort)param_1 & 0xffe7) >> 3) + 0x542a + DAT_0052f752) &
              1 << ((byte)param_1 & 0x1f)) != 0;
    }
    else {
      bVar6 = false;
    }
    if (bVar6) {
      *(undefined4 *)(DAT_0052f752 + 0x5142 + (short)(ushort)param_1 * 4) = *(undefined4 *)psVar1;
    }
    if ((*(char *)(DAT_0052f752 + 0x5f2b) == '\0') && ((*(byte *)(DAT_0052f752 + 0x5f21) & 1) != 0))
    {
      *(undefined4 *)((short)(ushort)param_1 * 0x18 + 0xfb4 + DAT_0052f752) = *(undefined4 *)psVar1;
      *(undefined4 *)((short)(ushort)param_1 * 0x18 + 0xfb8 + DAT_0052f752) =
           *(undefined4 *)(pcVar7 + 0x10);
      *(char *)((short)(ushort)param_1 * 0x18 + 0xfa9 + DAT_0052f752) = pcVar7[1];
    }
  }
  return;
}


