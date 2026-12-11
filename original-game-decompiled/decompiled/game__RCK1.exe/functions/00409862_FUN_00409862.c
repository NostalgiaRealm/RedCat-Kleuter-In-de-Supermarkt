
/* ==== FUN_00409862 @ 00409862 ==== 
 * signature: short __stdcall FUN_00409862(short param_1, undefined * param_2, short param_3)
 * body: 00409862-00409b76
 */

short FUN_00409862(short param_1,undefined *param_2,short param_3)

{
  undefined4 *puVar1;
  ushort uVar2;
  short sVar3;
  undefined4 *extraout_EAX;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  short *psVar7;
  uint *puVar8;
  undefined4 unaff_EDI;
  uint uVar9;
  undefined1 local_60;
  CHAR local_5f [63];
  int local_20;
  BOOL local_1c;
  undefined4 *local_18;
  HWND local_14;
  undefined4 *local_10;
  HWND local_c;
  short local_8;
  ushort local_6;
  
  local_20 = FUN_0040982c(param_3);
  if (param_1 == DAT_005280e8) {
    if (DAT_005280e4 < 3) {
      DAT_005280e4 = DAT_005280e4 + 1;
    }
  }
  else {
    DAT_005280e4 = 0;
    DAT_005280e8 = param_1;
  }
  puVar8 = FUN_004e1365(0x414c5254,param_1);
  puVar1 = (undefined4 *)*extraout_EAX;
  if (DAT_005280e4 == 0) {
    uVar4 = *(uint *)((int)puVar1 + 10);
    local_6 = (ushort)((uVar4 & 0x1000) >> 0xc);
    uVar9 = uVar4 >> 0xe & 0xffff0003;
    uVar2 = (ushort)((uVar4 & 0x2000) >> 0xd);
  }
  else if (DAT_005280e4 == 1) {
    uVar4 = *(uint *)((int)puVar1 + 10);
    local_6 = (ushort)(uVar4 >> 8) & 1;
    uVar9 = uVar4 >> 10 & 0xffff0003;
    uVar2 = (ushort)((uVar4 & 0x200) >> 9);
  }
  else if (DAT_005280e4 == 2) {
    uVar4 = *(uint *)((int)puVar1 + 10);
    local_6 = (ushort)((uVar4 & 0x10) >> 4);
    uVar9 = uVar4 >> 6 & 0xffff0003;
    uVar2 = (ushort)((uVar4 & 0x20) >> 5);
  }
  else if (DAT_005280e4 < 3) {
    uVar9 = CONCAT22((short)((uint)unaff_EDI >> 0x10),local_6);
    uVar2 = local_6;
  }
  else {
    uVar4 = *(uint *)((int)puVar1 + 10);
    local_6 = (ushort)uVar4 & 1;
    uVar9 = uVar4 >> 2 & 0xffff0003;
    uVar2 = (ushort)((uVar4 & 2) >> 1);
  }
  if (uVar2 == 0) {
    FUN_004e1f56((int)extraout_EAX);
    return -1;
  }
  local_18 = extraout_EAX;
  local_c = GetFocus();
  local_14 = local_c;
  while ((local_c != (HWND)0x0 && (uVar4 = GetWindowLongA(local_c,-0x10), (uVar4 & 0x40000000) != 0)
         )) {
    local_c = GetParent(local_c);
  }
  if (local_c == (HWND)0x0) {
    local_1c = 0;
  }
  else {
    local_1c = IsWindowEnabled(local_c);
    if (local_1c != 0) {
      EnableWindow(local_c,0);
    }
  }
  local_10 = (undefined4 *)FUN_0042f4a2(0x4449544c,*(short *)(puVar1 + 2));
  if (local_10 == (undefined4 *)0x0) {
    sVar3 = -1;
    goto LAB_00409b3a;
  }
  if ((local_20 != 0) && (puVar8 = FUN_004e0fe3(), puVar8 != (uint *)0x0)) {
    uVar4 = FUN_004a8dfd(puVar8,4);
    if ((char)uVar4 != '\0') {
      FUN_004a9151(&local_20,(void *)*puVar8,4);
      iVar5 = FUN_004a8dd7((int)local_10);
      uVar4 = FUN_004a8dfd(local_10,iVar5 + 0x10);
      if ((char)uVar4 != '\0') {
        *(short *)*local_10 = *(short *)*local_10 + 1;
        psVar7 = (short *)*local_10 + 1;
        sVar3 = *(short *)*local_10;
        if (0 < sVar3) {
          do {
            psVar7 = (short *)((int)psVar7 +
                              (short)(*(byte *)((int)psVar7 + 0xd) + 1 & 0xfffe) + 0xe);
            sVar3 = sVar3 + -1;
          } while (sVar3 != 0);
        }
        *(uint **)psVar7 = puVar8;
        psVar7[3] = 10;
        psVar7[2] = 0x14;
        psVar7[5] = 0x2a;
        psVar7[4] = 0x34;
        *(undefined1 *)(psVar7 + 6) = 0xa0;
        *(undefined1 *)((int)psVar7 + 0xd) = 2;
        psVar7[7] = param_3;
        goto LAB_00409aa7;
      }
    }
    FUN_004a8dbe(puVar8);
  }
LAB_00409aa7:
  iVar5 = LoadStringA(DAT_00538798,0x880,local_5f,0x3f);
  local_60 = (undefined1)iVar5;
  puVar8 = (uint *)FUN_0042fed3((ushort *)0x0,puVar1,&local_60,'\0',DAT_00529154,-1,0,0,local_10,0,
                                *(ushort *)(puVar1 + 2));
  if (puVar8 == (uint *)0x0) {
    sVar3 = -1;
  }
  else {
    *(ushort *)(puVar8 + 0x2a) = local_6 + 1;
    FUN_005001b0((int)puVar8);
    DAT_00528968 = puVar8;
    FUN_0042f992((undefined *)puVar8,(undefined *)0x0,0);
    DAT_00528968 = (uint *)0x0;
    FUN_004301f1(uVar9);
    uVar6 = FUN_0042fa8a((undefined *)puVar8,param_2,&local_8);
    sVar3 = 0;
    if ((short)uVar6 != 0) {
      sVar3 = local_8;
    }
  }
LAB_00409b3a:
  if (local_1c != 0) {
    EnableWindow(local_c,1);
  }
  if (puVar8 != (uint *)0x0) {
    FUN_004300f7((undefined *)puVar8);
  }
  if (local_14 != (HWND)0x0) {
    FUN_004637c8(local_14);
  }
  FUN_004e1f56((int)local_18);
  return sVar3;
}


