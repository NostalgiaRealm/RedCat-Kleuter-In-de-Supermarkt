
/* ==== FUN_004c6cc8 @ 004c6cc8 ==== 
 * signature: HBRUSH __stdcall FUN_004c6cc8(int param_1, int param_2, byte * param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 004c6cc8-004c6e51
 */

HBRUSH FUN_004c6cc8(int param_1,int param_2,byte *param_3,undefined4 param_4,undefined4 param_5,
                   undefined4 param_6,undefined4 param_7)

{
  byte *pbVar1;
  ushort uVar2;
  HGDIOBJ pvVar3;
  uint color;
  int iVar4;
  HBRUSH pHVar5;
  int iVar6;
  ushort *puVar7;
  short sVar8;
  bool bVar9;
  ushort local_a;
  short local_8;
  short local_6;
  
  color = FUN_004dd2ba((ushort *)&param_4);
  sVar8 = 0;
  iVar6 = DAT_0052bef4 + 0x52;
  local_6 = -1;
  local_8 = -1;
  local_a = 0;
  do {
    pbVar1 = (byte *)(sVar8 * 0x14 + iVar6);
    if ((*(int *)(pbVar1 + 4) == 0) || ((*pbVar1 & 1) != 0)) {
      if (local_6 == -1) {
        local_6 = sVar8;
      }
    }
    else {
      if (param_1 == 0) {
LAB_004c6d5b:
        bVar9 = *(uint *)(pbVar1 + 0x10) == color;
LAB_004c6d68:
        if (bVar9) {
          if (param_2 != 0) {
            pbVar1 = (byte *)(local_6 * 0x14 + iVar6);
            *pbVar1 = *pbVar1 | 1;
          }
          return *(HBRUSH *)(sVar8 * 0x14 + 4 + iVar6);
        }
      }
      else {
        iVar4 = _memcmp(param_3,pbVar1 + 8,8);
        if (iVar4 == 0) {
          if ((((DAT_0052b3f8 != 0) || (DAT_0052b400 != 0)) && (DAT_0052b498 == DAT_0052bef8)) ||
             (bVar9 = true, DAT_00537acc != 0)) goto LAB_004c6d5b;
          goto LAB_004c6d68;
        }
      }
      uVar2 = *(ushort *)(pbVar1 + 2);
      if (local_a < uVar2) {
        local_a = uVar2;
        local_8 = sVar8;
      }
      *(ushort *)(pbVar1 + 2) = uVar2 + 1;
    }
    sVar8 = sVar8 + 1;
    if (7 < sVar8) {
      if (local_6 == -1) {
        local_6 = local_8;
        pbVar1 = (byte *)(local_8 * 0x14 + iVar6);
        pvVar3 = *(HGDIOBJ *)(local_8 * 0x14 + 4 + iVar6);
        if (pvVar3 != (HGDIOBJ)0x0) {
          if ((*pbVar1 & 1) == 0) {
            FUN_004c68c2(pvVar3);
          }
          pbVar1[4] = 0;
          pbVar1[5] = 0;
          pbVar1[6] = 0;
          pbVar1[7] = 0;
        }
      }
      puVar7 = (ushort *)(iVar6 + local_6 * 0x14);
      puVar7[1] = 0;
      if (param_2 == 0) {
        *puVar7 = *puVar7 & 0xfffe;
      }
      else {
        *(byte *)puVar7 = (byte)*puVar7 | 1;
      }
      *(uint *)(puVar7 + 8) = color;
      if (param_1 == 0) {
        pHVar5 = CreateSolidBrush(color);
      }
      else {
        FID_conflict__memcpy(puVar7 + 4,param_3,8);
        pHVar5 = FUN_004c6aba(param_3,param_4,(ushort)param_5,param_6,(ushort)param_7);
      }
      *(HBRUSH *)(puVar7 + 2) = pHVar5;
      return pHVar5;
    }
  } while( true );
}


