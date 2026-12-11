
/* ==== FUN_10004934 @ 10004934 ==== 
 * signature: undefined __stdcall FUN_10004934(void)
 * body: 10004934-10004d5e
 */

void FUN_10004934(void)

{
  ushort uVar1;
  UINT cbBuffer;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  ushort *lpData;
  uint uVar5;
  HMETAFILE pHVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int local_114;
  byte local_110;
  byte local_100 [256];
  
  uVar1 = *(ushort *)(DAT_10024b60 + 1);
  if ((uVar1 & 0x4000) != 0) {
    FUN_1000c8ce();
  }
  if ((uVar1 & 0x3805) != 0) {
    iVar8 = -1;
    piVar4 = DAT_10025510;
    do {
      if (*piVar4 == 0) break;
      iVar8 = iVar8 + 1;
      piVar4 = piVar4 + 0xe;
    } while (iVar8 < 0x1f);
    if ((uVar1 & 1) == 0) {
      uVar9 = (uVar1 >> 8 & 0x38 | uVar1 & 4) >> 2;
      if (uVar9 == 0) goto LAB_100049fd;
    }
    else {
      uVar9 = 0x20;
    }
    iVar10 = iVar8 * 0x38;
    do {
      if (iVar8 < 0) break;
      FUN_1000caaf(iVar8,0);
      FUN_1001506b((undefined4 *)((int)DAT_10025510 + iVar10));
      if (*(int *)(iVar10 + 0x28 + (int)DAT_10025510) != 0) {
        iVar7 = 0x6c8;
        do {
          if (*(int *)((int)DAT_10025510 + iVar7) == 0) break;
          FUN_1001506b((int *)((int)DAT_10025510 + iVar7));
          DAT_10021156 = -1;
          iVar7 = iVar7 + -0x38;
        } while (-1 < iVar7);
      }
      iVar8 = iVar8 + -1;
      iVar10 = iVar10 + -0x38;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
LAB_100049fd:
  *(byte *)(DAT_10024f6c + 0x44) = *(byte *)(DAT_10024f6c + 0x44) & 3;
  iVar8 = 0;
  do {
    if (*(int *)(iVar8 + (int)DAT_10025510) == 0) break;
    if ((*(byte *)((int)DAT_10025510 + iVar8 + 0x24) & 0x42) == 0x40) {
      *(byte *)(DAT_10024f6c + 0x44) = *(byte *)(DAT_10024f6c + 0x44) | 1;
    }
    iVar8 = iVar8 + 0x38;
  } while (iVar8 < 0x700);
  local_110 = (byte)uVar1;
  if ((local_110 & 0x42) == 0x40) {
    *(byte *)(DAT_10024f6c + 0x44) = *(byte *)(DAT_10024f6c + 0x44) | 1;
  }
  if ((DAT_10024f04._1_1_ & 0x10) != 0) {
    *(byte *)(DAT_10024f6c + 0x44) = *(byte *)(DAT_10024f6c + 0x44) | 1;
  }
  bVar3 = false;
  bVar2 = false;
  local_114 = 0;
  piVar4 = DAT_10025510;
  do {
    if (*piVar4 == 0) break;
    if (piVar4[10] != 0) {
      bVar2 = true;
    }
    local_114 = local_114 + 1;
    piVar4 = piVar4 + 0xe;
  } while (local_114 < 0x20);
  if ((bVar2) && ((*(ushort *)(DAT_10024b60 + 3) & 0x8000) != 0)) {
    local_114 = 0x1f;
    piVar4 = DAT_10025510 + 0x1b2;
    do {
      if (*piVar4 == 0) break;
      local_114 = local_114 + -1;
      piVar4 = piVar4 + -0xe;
    } while (-1 < local_114);
    bVar3 = true;
    DAT_10021156 = (char)((int)(100 - (uint)DAT_10024f7c) / (0x21 - local_114)) + DAT_10024f7c;
  }
  if (local_114 < 0x20) {
    piVar4 = DAT_10025510 + local_114 * 0xe;
    piVar4[0xb] = 0;
    iVar8 = DAT_10025528 * 0xc;
    cbBuffer = *(UINT *)(DAT_10024b60 + 0xf + iVar8);
    if ((0 < (int)cbBuffer) || ((uVar1 & 0x8000) != 0)) {
      *(ushort *)(piVar4 + 9) = uVar1;
      if ((uVar1 & 0x8000) == 0) {
        lpData = FUN_10015045((int)piVar4,cbBuffer);
      }
      else {
        FUN_1000a906(local_100,
                     (byte *)(DAT_10024b60 + (uint)DAT_100210c2 + -0xc + DAT_100256c0 * 0xc));
        lpData = FUN_10017780((LPCSTR)local_100,piVar4);
      }
      if (lpData != (ushort *)0x0) {
        if ((uVar1 & 0x8000) == 0) {
          iVar8 = DAT_10024b60 + iVar8;
          iVar10 = *(int *)(iVar8 + 7);
          iVar8 = *(int *)(iVar8 + 0xb);
          *(int *)(DAT_10024f6c + 0xc) = DAT_10024ee4 + iVar10;
          FUN_1000cb38();
          *(ushort **)(DAT_10024f6c + 0xb0) = lpData;
          DAT_100255dc = 0;
          FUN_1001483b(*(undefined4 *)(DAT_10024f6c + 0x20),(HANDLE)0x0,iVar8 - iVar10,0);
          *(undefined4 *)(DAT_10024f6c + 0xb0) = 0;
        }
        if ((uVar1 & 0x400) == 0) {
          piVar4[1] = (uint)*lpData;
          piVar4[2] = (uint)lpData[1];
          piVar4[6] = *(int *)(lpData + 2);
          piVar4[3] = (int)(short)lpData[4];
        }
        else {
          piVar4[1] = (uint)*(ushort *)((int)lpData + (cbBuffer - 4));
          piVar4[2] = (uint)*(ushort *)((int)lpData + (cbBuffer - 2));
        }
        piVar4[10] = (uint)(*(ushort *)(DAT_10024b60 + 3) >> 0xf);
        if ((uVar1 & 0x20) == 0) {
          piVar4[4] = piVar4[1];
          uVar9 = piVar4[2];
        }
        else {
          uVar9 = (uint)(DAT_10025574 * 10000) / 0x280;
          uVar5 = (uint)(DAT_10025580 * 10000) / 0x1e0;
          if (uVar5 < uVar9) {
            uVar9 = uVar5;
          }
          piVar4[4] = (piVar4[1] * uVar9) / 10000 & 0xffff;
          uVar9 = (piVar4[2] * uVar9) / 10000 & 0xffff;
        }
        piVar4[5] = uVar9;
        if ((uVar1 & 8) == 0) {
          if ((*(ushort *)(DAT_10024b60 + 3) & 0x4000) == 0) {
            uVar9 = *(ushort *)(DAT_10024b60 + 3) & 0x3fff;
            piVar4[7] = uVar9;
            uVar9 = (uint)(((longlong)(int)uVar9 * (longlong)DAT_10025574 & 0xffffffffU) / 0x280) &
                    0xffff;
          }
          else {
            uVar9 = DAT_10025574 - piVar4[4];
          }
        }
        else {
          uVar9 = (DAT_10025574 - piVar4[4]) / 2;
        }
        piVar4[7] = uVar9;
        if ((uVar1 & 0x10) == 0) {
          if ((*(ushort *)(DAT_10024b60 + 5) & 0x4000) == 0) {
            uVar9 = *(ushort *)(DAT_10024b60 + 5) & 0x3fff;
            piVar4[8] = uVar9;
            uVar9 = (uint)(((longlong)(int)uVar9 * (longlong)DAT_10025580 & 0xffffffffU) / 0x1e0) &
                    0xffff;
          }
          else {
            uVar9 = DAT_10025580 - piVar4[5];
          }
        }
        else {
          uVar9 = (DAT_10025580 - piVar4[5]) / 2;
        }
        piVar4[8] = uVar9;
        if ((*(byte *)((int)piVar4 + 0x25) & 4) != 0) {
          pHVar6 = SetMetaFileBitsEx(cbBuffer,(BYTE *)lpData);
          piVar4[0xd] = (int)pHVar6;
        }
        *piVar4 = (int)lpData;
        if (!bVar3) {
          if ((uVar1 & 0x3805) == 0) {
            piVar4[0xb] = 1;
            *(byte *)(DAT_10024f6c + 0x44) = *(byte *)(DAT_10024f6c + 0x44) | 2;
          }
          FUN_1000caaf(local_114,1);
        }
      }
    }
  }
  return;
}


