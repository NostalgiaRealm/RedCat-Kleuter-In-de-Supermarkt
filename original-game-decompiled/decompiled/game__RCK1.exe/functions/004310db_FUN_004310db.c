
/* ==== FUN_004310db @ 004310db ==== 
 * signature: undefined __stdcall FUN_004310db(undefined * param_1, ushort param_2)
 * body: 004310db-00431412
 */

void FUN_004310db(undefined *param_1,ushort param_2)

{
  undefined4 *puVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  undefined2 uVar5;
  short sVar6;
  HRSRC hResInfo;
  char *pcVar7;
  uint uVar8;
  int *piVar9;
  ushort uVar10;
  ushort uVar11;
  byte *pbVar12;
  char *lpString2;
  CHAR local_440 [256];
  CHAR local_340 [256];
  CHAR local_240 [256];
  CHAR local_140 [256];
  int local_40 [4];
  int local_30;
  int local_2c;
  uint local_28;
  LPCSTR local_24;
  undefined *local_20;
  byte *local_1c;
  uint local_18;
  HGLOBAL local_14;
  int *local_10;
  undefined4 local_c;
  ushort local_8;
  byte local_5;
  
  pbVar12 = (byte *)0x0;
  local_14 = (HGLOBAL)0x0;
  local_28 = FUN_00430e53(DAT_00528160);
  hResInfo = FindResourceA(DAT_00538798,(LPCSTR)(uint)param_2,(LPCSTR)0x5);
  if (hResInfo != (HRSRC)0x0) {
    local_14 = LoadResource(DAT_00538798,hResInfo);
  }
  if (local_14 != (HGLOBAL)0x0) {
    pbVar12 = LockResource(local_14);
  }
  FUN_004dda4b(&local_20);
  FUN_004e006e(param_1);
  DAT_00529118 = DAT_00529118 + 1;
  FUN_004d9e1c(1);
  FUN_004d9e1c(0);
  if (pbVar12 == (byte *)0x0) {
    puVar1 = *(undefined4 **)(param_1 + 0x9c);
    uVar10 = 1;
    if (0 < *(short *)*puVar1 + 1) {
      do {
        piVar9 = (int *)FUN_0042f476((int)param_1);
        uVar11 = uVar10 + 1;
        FUN_00431413(param_1,piVar9,(char *)0x0,(LPCSTR)((int)piVar9 + 0xe),0x10000000,uVar10);
        uVar10 = uVar11;
      } while ((int)(uint)uVar11 <= *(short *)*puVar1 + 1);
    }
  }
  else {
    FUN_00430a00((int)pbVar12);
    FUN_00430a0a((undefined4 *)pbVar12);
    local_c._2_2_ = FUN_00430a20((int)pbVar12);
    local_8 = FUN_00430bfe();
    FUN_0043f627((int)param_1,FUN_004310bd,0,0);
    FUN_00430a2b((int)pbVar12,(short *)&local_8,local_240,0x100);
    FUN_00430aa3((int)pbVar12,(short *)&local_8,local_140,0x100);
    FUN_00430b1b((int)pbVar12,(short *)&local_8,local_340,0x100);
    FUN_00430b7d(pbVar12,(short *)&local_8);
    FUN_00430ba6(pbVar12,(short *)&local_8,local_440,0x100);
    sVar6 = local_c._2_2_;
    local_c = CONCAT22(local_c._2_2_ + -1,(undefined2)local_c);
    while (sVar6 != 0) {
      local_8 = local_8 + (local_8 & 3);
      FUN_00430c03((int)pbVar12,(short *)&local_8);
      local_18 = FUN_00430c15((int)pbVar12,(short *)&local_8);
      FUN_00430c26((int)pbVar12,(short *)&local_8,(short *)&local_30,local_28);
      uVar5 = FUN_00430cd5((int)pbVar12,(short *)&local_8);
      local_c = CONCAT22(local_c._2_2_,uVar5);
      local_10 = (int *)FUN_0042f476((int)param_1);
      if (local_10 == (int *)0x0) {
        local_10 = local_40;
        _memset(local_10,0,0xe);
      }
      piVar9 = local_10;
      iVar2 = local_2c;
      local_10[1] = local_30;
      piVar9[2] = iVar2;
      sVar6 = FUN_00430e4e();
      local_8 = local_8 + sVar6;
      pcVar7 = FUN_00430ce8((int)pbVar12,(short *)&local_8,local_140,0x100);
      local_24 = FUN_00430d60((int)pbVar12,(short *)&local_8,local_340,0x100);
      FUN_00430dd6((int)pbVar12,(short *)&local_8,local_240,0x100);
      local_1c = (byte *)(local_10 + 3);
      local_5 = *local_1c & 0x7f;
      if (pcVar7 == (LPSTR)0x80) {
        pcVar7 = local_140;
        lstrcpyA(local_140,s_Button_00528998);
        uVar8 = local_18 & 0xffff;
        if (uVar8 == 3) {
          local_5 = 5;
        }
        else if (uVar8 == 7) {
LAB_00431308:
          pcVar7 = (char *)0x0;
        }
        else if (uVar8 == 9) {
          local_5 = 6;
        }
        else {
          if (uVar8 == 0xb) goto LAB_00431308;
          local_5 = 4;
        }
      }
      else {
        if (pcVar7 == (LPSTR)0x81) {
          local_5 = 0x10;
          lpString2 = &DAT_00528990;
        }
        else if (pcVar7 == (LPSTR)0x82) {
          local_5 = 8;
          lpString2 = s_Static_00528988;
        }
        else if (pcVar7 == (LPSTR)0x83) {
          lpString2 = s_ListBox_00528980;
        }
        else {
          if ((pcVar7 == (LPSTR)0x84) || (pcVar7 != (LPSTR)0x85)) goto LAB_0043136f;
          lpString2 = s_ComboBox_00528974;
        }
        pcVar7 = local_140;
        lstrcpyA(local_140,lpString2);
      }
LAB_0043136f:
      bVar4 = local_5;
      pbVar3 = local_1c;
      uVar8 = local_18 & 0x8000000;
      *local_1c = local_5;
      if (uVar8 != 0) {
        *pbVar3 = bVar4 | 0x80;
      }
      FUN_00431413(param_1,local_10,pcVar7,local_24,local_18,(ushort)local_c);
      sVar6 = local_c._2_2_;
      local_c = CONCAT22(local_c._2_2_ + -1,(undefined2)local_c);
    }
  }
  if (pbVar12 != (byte *)0x0) {
    FreeResource(local_14);
  }
  DAT_00529118 = DAT_00529118 + -1;
  FUN_004e006e(local_20);
  return;
}


