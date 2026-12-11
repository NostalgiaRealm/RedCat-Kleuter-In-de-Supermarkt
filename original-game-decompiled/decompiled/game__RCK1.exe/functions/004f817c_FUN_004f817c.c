
/* ==== FUN_004f817c @ 004f817c ==== 
 * signature: undefined __stdcall FUN_004f817c(void)
 * body: 004f817c-004f83f8
 */

void FUN_004f817c(void)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 unaff_EBP;
  undefined1 local_6c [14];
  ushort local_5e;
  undefined1 local_48 [14];
  ushort local_3a;
  int local_38;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  int local_c;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_1c = *(uint *)(DAT_0052f752 + 0x54da) & ~*(uint *)(DAT_0052f752 + 0x546a);
  local_18 = *(uint *)(DAT_0052f752 + 0x54de) & ~*(uint *)(DAT_0052f752 + 0x546e);
  local_14 = *(uint *)(DAT_0052f752 + 0x54e2) & ~*(uint *)(DAT_0052f752 + 0x5472);
  local_10 = *(uint *)(DAT_0052f752 + 0x54e6) & ~*(uint *)(DAT_0052f752 + 0x5476);
  *(undefined1 *)(DAT_0052e5d8 + 0x9d7) = 0;
  FUN_004f814c((undefined2 *)&local_24);
  local_3a = 0xffff;
  uVar1 = FUN_004f9529(DAT_0052f752,local_24);
  if (0 < (short)local_3a) {
    uVar1 = local_3a;
  }
  uVar2 = *(ushort *)(DAT_0052e5d8 + 0x9ae);
  if ((uVar1 != uVar2) || (*(int *)(DAT_0052e5d8 + 0x9b4) != local_38)) {
    if (5 < (short)uVar2) {
      if ((*(int *)(DAT_0052e5d8 + 0x9b4) == 0) || (DAT_0052f74e == *(int *)(DAT_0052e5d8 + 0x9b4)))
      {
        FUN_004f60b9(DAT_0052f752,uVar2,9,'\0');
        if (*(char *)(DAT_0052e5d8 + 0x9d7) != '\0') {
          return;
        }
      }
      else {
        local_5e = 0xffff;
        uVar2 = FUN_004f9529(DAT_0052f752,*(undefined4 *)(DAT_0052e5d8 + 0x9b0));
        if (0 < (short)local_5e) {
          uVar2 = local_5e;
        }
        if (*(ushort *)(DAT_0052e5d8 + 0x9ae) == uVar2) {
          FUN_004f6ee8((int)local_6c,&local_20,&local_6,&local_c);
          FUN_004f60b9(local_c,local_6,9,'\0');
          if (*(char *)(DAT_0052e5d8 + 0x9d7) != '\0') {
            return;
          }
          FUN_004040f0((int)local_6c);
        }
      }
      *(undefined2 *)(DAT_0052e5d8 + 0x9ae) = 0;
    }
    if ((short)uVar1 < 6) {
      return;
    }
    FUN_004f6ee8((int)local_48,&local_20,&local_6,&local_c);
    FUN_004f60b9(local_c,local_6,8,'\0');
    if (*(char *)(DAT_0052e5d8 + 0x9d7) != '\0') {
      return;
    }
    FUN_004040f0((int)local_48);
    *(ushort *)(DAT_0052e5d8 + 0x9ae) = local_6;
    *(undefined4 *)(DAT_0052e5d8 + 0x9b0) = local_24;
    *(int *)(DAT_0052e5d8 + 0x9b4) = local_38;
  }
  if (5 < (short)uVar1) {
    if (*(short *)(DAT_0052e5d8 + 0x9ce) != *(short *)(DAT_0052f752 + 0x5f1a)) {
      *(short *)(DAT_0052e5d8 + 0x9ce) = *(short *)(DAT_0052f752 + 0x5f1a);
      FUN_004f6ee8((int)local_48,&local_20,&local_6,&local_c);
      FUN_004f60b9(local_c,local_6,10,'\0');
      if (*(char *)(DAT_0052e5d8 + 0x9d7) == '\0') {
        FUN_004040f0((int)local_48);
      }
    }
  }
  return;
}


