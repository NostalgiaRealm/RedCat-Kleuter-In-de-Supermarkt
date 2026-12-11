
/* ==== FUN_00433fa9 @ 00433fa9 ==== 
 * signature: undefined __stdcall FUN_00433fa9(undefined4 * param_1, uint param_2, uint param_3, uint param_4, uint param_5, int param_6)
 * body: 00433fa9-0043429e
 */

void FUN_00433fa9(undefined4 *param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                 int param_6)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  ushort uVar6;
  undefined4 local_28 [2];
  uint *local_20;
  undefined *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_d;
  uint local_c [2];
  
  iVar1 = DAT_0052f752;
  if (param_1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)(DAT_00532b4e + 0x10);
  }
  local_18 = *param_1;
  local_14 = param_1[1];
  bVar2 = FUN_004290b1(&DAT_00532b6e);
  if ((!bVar2) && (*(char *)(DAT_0052e5d8 + 0xa08) == '\0')) {
    *(char *)(DAT_0052e5d8 + 0xa08) = '\x01';
    param_2 = param_2 & ~*(uint *)(DAT_0052f752 + 0x546a);
    param_3 = param_3 & ~*(uint *)(DAT_0052f752 + 0x546e);
    param_4 = param_4 & ~*(uint *)(DAT_0052f752 + 0x5472);
    param_5 = param_5 & ~*(uint *)(DAT_0052f752 + 0x5476);
    if (*(char *)(DAT_0052e5d8 + 0x4e) != '\0') {
      uVar6 = 6;
      pcVar5 = (char *)(iVar1 + 0x1038);
      do {
        if ((short)uVar6 < 0x80) {
          bVar2 = (*(uint *)((int)&param_2 + (int)((short)(uVar6 & 0xffe7) >> 3)) &
                  1 << ((byte)uVar6 & 0x1f)) != 0;
        }
        else {
          bVar2 = false;
        }
        if (((bVar2) && (*pcVar5 != '\0')) && ((pcVar5[0x16] & 0x60U) != 0)) {
          FUN_004de4dd((short *)&local_18,-2,-2);
          break;
        }
        uVar6 = uVar6 + 1;
        pcVar5 = pcVar5 + 0x18;
      } while ((short)uVar6 < 0x7e);
    }
    if ((DAT_00532b38 != '\0') && ((param_2 & 0x20) != 0)) {
      iVar3 = FUN_00417a00((int *)(DAT_0052f752 + 12000));
      FUN_004b98ff(iVar3);
    }
    uVar4 = FUN_004dfc5f((short *)&local_18,(short *)(**(int **)(DAT_00532b4e + 0x1c) + 2),
                         (short *)local_c);
    if (((char)uVar4 != '\0') &&
       (uVar4 = FUN_004dfc5f((short *)local_c,(short *)(DAT_00532b4e + 0x10),(short *)local_c),
       (char)uVar4 != '\0')) {
      FUN_004dda4b(&local_1c);
      FUN_004e006e(DAT_00532b4e);
      local_d = DAT_00532afe;
      FUN_00429100(&DAT_00532b6e,(short *)local_c,local_28);
      uVar6 = 6;
      pcVar5 = (char *)(iVar1 + 0x1038);
      DAT_00532afe = 1;
      FUN_00432a70(DAT_0052f752);
      do {
        if ((short)uVar6 < 0x80) {
          bVar2 = (*(uint *)((int)&param_2 + (int)((short)(uVar6 & 0xffe7) >> 3)) &
                  1 << ((byte)uVar6 & 0x1f)) != 0;
        }
        else {
          bVar2 = false;
        }
        if (((bVar2) && (*pcVar5 != '\0')) &&
           (uVar4 = FUN_004dfc5f((short *)local_c,(short *)(iVar1 + (short)uVar6 * 8 + 0x1b48),
                                 &DAT_00532b28), (char)uVar4 != '\0')) {
          FUN_0043260e(uVar6,0);
        }
        uVar6 = uVar6 + 1;
        pcVar5 = pcVar5 + 0x18;
      } while ((short)uVar6 < 0x7e);
      FUN_004f4b81((short *)local_c);
      FUN_00429177(&DAT_00532b6e,local_28);
      if (param_6 != 0) {
        FUN_00436520(local_c,&local_20);
        FUN_00402b6f(DAT_0052f752);
        FUN_0043282c(0x17,param_2,param_3,param_4,param_5,(int)local_c,DAT_0052f752);
        FUN_00466777(0x532b38,local_c);
        FUN_00436568(local_20);
        FUN_00402a87(DAT_0052f752);
        FUN_0043282c(0x18,param_2,param_3,param_4,param_5,(int)local_c,DAT_0052f752);
        DAT_00532afe = local_d;
      }
      FUN_004e006e(local_1c);
    }
    *(undefined1 *)(DAT_0052e5d8 + 0xa08) = 0;
  }
  return;
}


