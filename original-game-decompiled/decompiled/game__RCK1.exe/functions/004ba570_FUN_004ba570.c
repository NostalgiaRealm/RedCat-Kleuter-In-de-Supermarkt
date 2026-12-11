
/* ==== FUN_004ba570 @ 004ba570 ==== 
 * signature: undefined __stdcall FUN_004ba570(undefined4 * param_1, byte * param_2, short param_3, undefined2 param_4)
 * body: 004ba570-004ba898
 */

void FUN_004ba570(undefined4 *param_1,byte *param_2,short param_3,undefined2 param_4)

{
  byte *pbVar1;
  undefined1 uVar2;
  char cVar3;
  ushort uVar4;
  short sVar5;
  size_t sVar6;
  byte bVar7;
  uint uVar8;
  byte *pbVar9;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0x50415448;
    *(short *)(param_1 + 1) = param_3;
    *(undefined1 *)((int)param_1 + 6) = 0;
    *(undefined1 *)((int)param_1 + 7) = 0x5c;
    *(undefined2 *)(param_1 + 2) = 0;
    *(undefined2 *)((int)param_1 + 10) = 0;
    *(undefined2 *)(param_1 + 3) = 0;
    *(undefined2 *)(param_1 + 4) = param_4;
    *(undefined2 *)((int)param_1 + 0xe) = 0;
    if (param_2 != (byte *)0x0) {
      if (*param_2 == 0xff) {
        sVar6 = _strlen((char *)(param_2 + 1));
      }
      else {
        sVar6 = (size_t)*param_2;
      }
      if (sVar6 != 0) {
        if (param_2[1] == 0x40) {
          *(undefined2 *)(param_1 + 1) = 0;
        }
        param_3 = FUN_004bb4fc((int)param_1,param_2);
        if (param_3 == 0) {
          pbVar9 = &DAT_0052b32c;
        }
        else if (param_3 == 1) {
          *(undefined1 *)((int)param_1 + 7) = 0x3a;
          pbVar9 = &DAT_0052b328;
        }
        else if (param_3 == 2) {
          *(undefined1 *)((int)param_1 + 7) = 0x5c;
          pbVar9 = &DAT_005282b0;
        }
        else if ((param_3 == 3) || (param_3 == 4)) {
          *(undefined1 *)((int)param_1 + 7) = 0x2f;
          pbVar9 = &DAT_0052b324;
        }
        else {
          *(undefined1 *)((int)param_1 + 7) = 0x5c;
          pbVar9 = &DAT_005282b0;
        }
        pbVar1 = (byte *)((int)param_1 + 0x12);
        if (*pbVar1 == 0xff) {
          sVar6 = _strlen((char *)((int)param_1 + 0x13));
        }
        else {
          sVar6 = (size_t)*pbVar1;
        }
        if (0 < (int)sVar6) {
          if (*pbVar1 == 0xff) {
            sVar6 = _strlen((char *)((int)param_1 + 0x13));
          }
          else {
            sVar6 = (size_t)*pbVar1;
          }
          if ((uint)*(byte *)(sVar6 + 0x12 + (int)param_1) == (int)*(char *)((int)param_1 + 7)) {
            if (*pbVar1 == 0xff) {
              sVar6 = _strlen((char *)((int)param_1 + 0x13));
              uVar4 = (ushort)sVar6;
            }
            else {
              uVar4 = (ushort)*pbVar1;
            }
            *(undefined1 *)((ushort)(uVar4 - 1) + 0x13 + (int)param_1) = 0;
            if (*pbVar1 == 0xff) {
              sVar6 = _strlen((char *)((int)param_1 + 0x13));
              uVar4 = (ushort)sVar6;
            }
            else {
              uVar4 = (ushort)*pbVar1;
            }
            if ((ushort)(uVar4 - 1) < 0x100) {
              bVar7 = *pbVar1;
              if (bVar7 == 0xff) {
                sVar6 = _strlen((char *)((int)param_1 + 0x13));
                bVar7 = (byte)sVar6;
              }
              *pbVar1 = bVar7 - 1;
            }
            else {
              *pbVar1 = 0xff;
            }
          }
        }
        FUN_004bb684((int)param_1,pbVar9);
        if (*(short *)(param_1 + 2) < 1) {
          return;
        }
        if ((param_3 == 4) && (*(short *)(param_1 + 1) == 2)) {
          *(undefined1 *)((int)param_1 + 7) = 0x5c;
          param_3 = 2;
        }
        if (param_3 == 1) {
          if (*pbVar1 == 0xff) {
            sVar6 = _strlen((char *)((int)param_1 + 0x13));
          }
          else {
            sVar6 = (size_t)*pbVar1;
          }
          if (sVar6 == 0) {
            return;
          }
          *(undefined2 *)((int)param_1 + 10) = 0;
          return;
        }
        if (param_3 == 2) {
          if (*pbVar1 == 0xff) {
            sVar6 = _strlen((char *)((int)param_1 + 0x13));
          }
          else {
            sVar6 = (size_t)*pbVar1;
          }
          if ((1 < (int)sVar6) && (*(char *)(param_1 + 5) == ':')) {
            *(undefined2 *)((int)param_1 + 10) = 0;
            return;
          }
          if (*pbVar1 != 0) {
            return;
          }
          if (*(char *)((int)param_1 + 0x13) != '\0') {
            return;
          }
          uVar2 = *(undefined1 *)(*(byte *)(param_1 + 5) + 0x15 + (int)param_1);
          *(undefined1 *)((ushort)(*(byte *)(param_1 + 5) + 2) + 0x13 + (int)param_1) = 0;
          uVar4 = *(byte *)(param_1 + 5) + 2;
          if (0xfe < uVar4) {
            uVar4 = 0xff;
          }
          bVar7 = (byte)uVar4;
          *pbVar1 = bVar7;
          if (bVar7 == 0xff) {
            sVar6 = _strlen((char *)((int)param_1 + 0x13));
          }
          else {
            sVar6 = (size_t)bVar7;
          }
          *(undefined1 *)(sVar6 + 0x13 + (int)param_1) = uVar2;
          *(undefined1 *)(param_1 + 5) = 0x5c;
          *(undefined1 *)((int)param_1 + 0x13) = 0x5c;
          sVar5 = *(short *)(param_1 + 2);
          *(short *)(param_1 + 2) = sVar5 + -2;
          if (2 < (short)(sVar5 + -2)) {
            if (*pbVar1 == 0xff) {
              sVar6 = _strlen((char *)((int)param_1 + 0x13));
              uVar4 = (ushort)sVar6;
            }
            else {
              uVar4 = (ushort)*pbVar1;
            }
            *(ushort *)(param_1 + 3) = uVar4 + 1;
          }
          *(undefined2 *)((int)param_1 + 10) = 0;
          return;
        }
        if (param_3 != 4) {
          return;
        }
        if (*(short *)(param_1 + 2) < 3) {
          return;
        }
        uVar8 = (uint)*pbVar1;
        *(undefined1 *)((int)param_1 + uVar8 + 0x13) = 0x2f;
        *pbVar1 = (byte)(uVar8 + 2);
        cVar3 = *(char *)((int)param_1 + uVar8 + 0x14);
        *(undefined1 *)((uVar8 + 2 & 0xff) + 0x12 + (int)param_1) = 0x2f;
        bVar7 = *pbVar1 + cVar3;
        *pbVar1 = bVar7;
        sVar5 = *(short *)(param_1 + 2) + -2;
        *(short *)(param_1 + 2) = sVar5;
        if (sVar5 < 2) {
          *(undefined2 *)((int)param_1 + 0xe) = 0;
          *(undefined2 *)(param_1 + 3) = 0;
          return;
        }
        if (sVar5 < 3) {
          *(undefined2 *)(param_1 + 3) = 0;
          return;
        }
        if (bVar7 == 0xff) {
          sVar6 = _strlen((char *)((int)param_1 + 0x13));
          uVar4 = (ushort)sVar6;
        }
        else {
          uVar4 = (ushort)bVar7;
        }
        *(ushort *)(param_1 + 3) = uVar4 + 1;
        return;
      }
    }
    *(undefined1 *)((int)param_1 + 0x13) = 0;
    *(undefined1 *)((int)param_1 + 0x12) = 0;
  }
  return;
}


