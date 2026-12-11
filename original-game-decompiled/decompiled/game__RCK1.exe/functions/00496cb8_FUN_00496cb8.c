
/* ==== FUN_00496cb8 @ 00496cb8 ==== 
 * signature: undefined4 __stdcall FUN_00496cb8(int * param_1, byte * param_2, short param_3, byte * param_4)
 * body: 00496cb8-00497000
 */

uint FUN_00496cb8(int *param_1,byte *param_2,short param_3,byte *param_4)

{
  char cVar1;
  short sVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int local_130 [70];
  undefined4 local_18;
  uint local_14;
  uint *local_10;
  uint *local_c;
  ushort local_8;
  char local_5;
  
  local_5 = '\x01';
  sVar2 = 1;
  local_c = (uint *)0x0;
  if (*(char *)((int)DAT_0052e5d8 + 0x9e3) != '\0') goto LAB_00496fde;
  DAT_0052f748 = 0;
  local_14 = FUN_00459283();
  if (param_4 != (byte *)0x0) {
    FUN_004398e0(DAT_0052f752);
    local_8 = *(ushort *)(DAT_0052f752 + 0x5f20);
    *(undefined1 *)((int)DAT_0052e5d8 + 0x9d7) = 1;
    puVar3 = *(undefined4 **)((int)DAT_0052e5d8 + 0x86);
    if (puVar3 != (undefined4 *)0x0) {
      if (*(short *)(DAT_0052e5d8 + 0x27f) == 1) {
        DAT_0052f74e = *(int **)((int)puVar3 + 0x72);
        DAT_0052f752 = *DAT_0052f74e;
        DAT_0052e5d8 = puVar3;
      }
      else if (*(int *)((int)DAT_0052e5d8 + 0x76) == 0) {
        puVar6 = (undefined4 *)(DAT_0052f752 + 8);
        puVar3 = FUN_005047f5((uint *)*puVar6,1);
        *puVar6 = puVar3;
      }
    }
    uVar7 = 3;
    if (*(char *)((int)DAT_0052e5d8 + 0xa09) != '\0') {
      uVar7 = 2;
    }
    if (*(short *)(DAT_0052e5d8 + 0x27f) != 1) {
      uVar7 = uVar7 & 0xfffffffe | 0x200000;
    }
    FUN_004358fe();
    FUN_004359fa();
    local_10 = FUN_0045ea01(param_4,local_130,0);
    if (local_10 == (uint *)0x0) {
      uVar5 = FUN_004ba274(local_130,param_4,2,(undefined *)0xf,'\0',1);
      if ((char)uVar5 == '\0') {
        DAT_0052f748 = -0x2b;
      }
      if (DAT_0052f748 != 0) {
        FUN_00496780(param_4);
        goto LAB_00496fde;
      }
    }
    else {
      uVar7 = uVar7 | 0x40000;
    }
    FUN_004f6758();
    cVar1 = FUN_004918cd(DAT_0052f74a,
                         *(int *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x144 +
                                 *DAT_0052b1c0),5);
    if (cVar1 != '\0') {
      local_c = FUN_004918ef(DAT_0052f74a,
                             *(int *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x144 +
                                     *DAT_0052b1c0),5);
    }
    if ((*(char *)(DAT_0052e5d8 + 0x14) != '\0') && (cVar1 = FUN_004b4b0f(), cVar1 != '\0')) {
      FUN_0045d90f((byte *)0x0,(int *)0x0,'\x01');
    }
    local_18 = FUN_00504cda(8000);
    local_5 = FUN_0045ca80(param_1,local_130,uVar7,(int)local_10);
    FUN_00435af9(&local_18);
    if (*(short *)(DAT_0052e5d8 + 0x27f) != 1) {
      FUN_0040688f();
    }
    if (DAT_0052f748 == 0) {
      if (local_5 == '\0') goto LAB_00496ec0;
    }
    else {
      pbVar4 = (byte *)FUN_004bb1f0(local_130);
      FUN_00496780(pbVar4);
LAB_00496ec0:
      cVar1 = FUN_004f6405();
      if (cVar1 != '\0') {
        FUN_004be5e1();
        *(undefined1 *)((int)DAT_0052e5d8 + 0x9db) = 1;
        goto LAB_00496fde;
      }
      FUN_004f63ca();
    }
    if (local_c != (uint *)0x0) {
      FUN_0049192b(DAT_0052f74a,
                   *(int *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x144 +
                           *DAT_0052b1c0),5,local_c);
      local_c = (uint *)0x0;
    }
    *(ushort *)(DAT_0052f752 + 0x5f20) = local_8;
    if ((local_8 & 3) != 0) {
      *(byte *)(DAT_0052f752 + 0x5f20) = *(byte *)(DAT_0052f752 + 0x5f20) | 3;
    }
  }
  sVar2 = param_3;
  if ((param_2 == (byte *)0x0) || (sVar2 = FUN_00437f46(param_2), 0 < sVar2)) {
    FUN_00496822(sVar2,(int)param_4);
    if (param_4 != (byte *)0x0) {
      FUN_00420fa2(1);
      FUN_0043591a();
    }
    if ((*(short *)(DAT_0052e5d8 + 0x27f) == 1) && (uVar7 = FUN_00459283(), 0x3c < uVar7 - local_14)
       ) {
      FUN_004593e1(6,0);
    }
  }
LAB_00496fde:
  uVar7 = FUN_0050473d(&local_c);
  if ((sVar2 < 1) || (uVar7 = CONCAT31((int3)(uVar7 >> 8),1), local_5 == '\0')) {
    uVar7 = uVar7 & 0xffffff00;
  }
  return uVar7;
}


