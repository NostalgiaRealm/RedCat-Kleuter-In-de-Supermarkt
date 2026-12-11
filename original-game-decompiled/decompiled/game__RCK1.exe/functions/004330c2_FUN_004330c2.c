
/* ==== FUN_004330c2 @ 004330c2 ==== 
 * signature: undefined __stdcall FUN_004330c2(ushort * param_1)
 * body: 004330c2-004331d0
 */

void FUN_004330c2(ushort *param_1)

{
  undefined4 uVar1;
  bool bVar2;
  bool bVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  short sVar8;
  short *psVar9;
  short local_14 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar4 = FUN_004dd817(param_1);
  if ((char)uVar4 == '\0') {
    local_c = *(undefined4 *)param_1;
    local_8 = *(undefined4 *)(param_1 + 2);
    do {
      sVar8 = 0;
      bVar2 = false;
      psVar9 = (short *)*DAT_00532b30;
      bVar3 = false;
      if (0 < DAT_00532b36) {
        do {
          bVar2 = bVar3;
          uVar5 = FUN_004dfc5f((short *)&local_c,psVar9,local_14);
          if ((char)uVar5 == '\0') {
            sVar8 = sVar8 + 1;
            psVar9 = psVar9 + 4;
          }
          else {
            FUN_004e0245((short *)&local_c,psVar9,(short *)&local_c);
            if ((int)sVar8 < DAT_00532b36 + -1) {
              iVar6 = DAT_00532b36 * 8 + *DAT_00532b30;
              uVar1 = *(undefined4 *)(iVar6 + -4);
              *(undefined4 *)psVar9 = *(undefined4 *)(iVar6 + -8);
              *(undefined4 *)(psVar9 + 2) = uVar1;
            }
            DAT_00532b36 = DAT_00532b36 + -1;
            bVar2 = true;
          }
          bVar3 = bVar2;
        } while (sVar8 < DAT_00532b36);
      }
    } while (bVar2);
    sVar8 = DAT_00532b34;
    if (DAT_00532b34 <= DAT_00532b36) {
      sVar8 = DAT_00532b34 + 0xee;
      FUN_0050503c(DAT_00532b30,(int)sVar8 << 3);
      if (DAT_0052c568 != 0) {
        return;
      }
    }
    DAT_00532b34 = sVar8;
    puVar7 = (undefined4 *)(DAT_00532b36 * 8 + *DAT_00532b30);
    *puVar7 = local_c;
    puVar7[1] = local_8;
    DAT_00532b36 = DAT_00532b36 + 1;
  }
  return;
}


