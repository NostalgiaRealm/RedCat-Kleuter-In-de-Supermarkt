
/* ==== FUN_00435342 @ 00435342 ==== 
 * signature: uint __stdcall FUN_00435342(int * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00435342-0043549c
 */

uint FUN_00435342(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  ushort uVar1;
  int iVar2;
  undefined2 extraout_var;
  uint uVar3;
  ushort uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  bool bVar7;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  pcVar5 = (char *)(DAT_0052f752 + 0x1038);
  puVar6 = (undefined4 *)(DAT_0052f752 + 0x1b78);
  if ((((param_2 == 0) && (param_3 == 0)) && (param_4 == 0)) && (param_5 == 0)) {
    uVar3 = 1;
  }
  else {
    uVar4 = 6;
    FUN_004e0172((undefined2 *)&local_c,0,0,0,0);
    do {
      if ((short)uVar4 < 0x80) {
        bVar7 = (*(uint *)((int)&param_2 + (int)((short)(uVar4 & 0xffe7) >> 3)) &
                1 << ((byte)uVar4 & 0x1f)) != 0;
      }
      else {
        bVar7 = false;
      }
      if ((bVar7) && (*pcVar5 == '\x10')) {
        iVar2 = FUN_004ed1b9(param_1,(int)*(short *)(pcVar5 + 4) << 0x10 |
                                     (int)*(short *)(pcVar5 + 6));
        if (iVar2 != 0) {
          local_14 = *puVar6;
          local_10 = puVar6[1];
          uVar1 = FUN_004dd817((ushort *)&local_c);
          if ((char)uVar1 == '\0') {
            FUN_004e0245((short *)&local_c,(short *)&local_14,(short *)&local_c);
          }
          else {
            local_c = *puVar6;
            local_8 = puVar6[1];
          }
          FUN_0043260e(uVar4,0xc);
          local_14 = *puVar6;
          local_10 = puVar6[1];
          if (*(char *)(DAT_0052f752 + 0x5f30) != '\0') {
            FUN_004dec63((short *)&local_14,(short *)(DAT_0052f752 + 0x510e),
                         (short *)(DAT_0052f752 + 0x5116));
          }
          FUN_004e0245((short *)&local_c,(short *)&local_14,(short *)&local_c);
        }
      }
      uVar4 = uVar4 + 1;
      pcVar5 = pcVar5 + 0x18;
      puVar6 = puVar6 + 2;
    } while ((short)uVar4 < 0x7e);
    uVar4 = FUN_004dd817((ushort *)&local_c);
    uVar3 = CONCAT22(extraout_var,uVar4);
    if ((char)uVar4 == '\0') {
      uVar3 = FUN_0043429f(&local_c);
    }
    uVar3 = uVar3 & 0xffffff00;
  }
  return uVar3;
}


