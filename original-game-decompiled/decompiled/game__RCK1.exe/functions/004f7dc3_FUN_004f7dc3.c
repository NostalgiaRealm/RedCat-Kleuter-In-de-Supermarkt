
/* ==== FUN_004f7dc3 @ 004f7dc3 ==== 
 * signature: undefined __stdcall FUN_004f7dc3(int param_1)
 * body: 004f7dc3-004f7f87
 */

void FUN_004f7dc3(int param_1)

{
  short *psVar1;
  uint *puVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  undefined4 uVar6;
  ushort uVar7;
  bool bVar8;
  undefined1 local_1;
  
  bVar5 = false;
  if (*(char *)(param_1 + 0x5f31) != '\0') {
    *(undefined1 *)(param_1 + 0x5f34) = 0;
    *(undefined4 *)(param_1 + 0x542a) = 0;
    *(undefined4 *)(param_1 + 0x542e) = 0;
    *(undefined4 *)(param_1 + 0x5432) = 0;
    *(undefined4 *)(param_1 + 0x5436) = 0;
    if ((((*(int *)(param_1 + 0x545a) != 0) || (*(int *)(param_1 + 0x545e) != 0)) ||
        (*(int *)(param_1 + 0x5462) != 0)) ||
       (((*(int *)(param_1 + 0x5466) != 0 || (*(int *)(param_1 + 0x54aa) != 0)) ||
        ((*(int *)(param_1 + 0x54ae) != 0 ||
         ((*(int *)(param_1 + 0x54b2) != 0 || (*(int *)(param_1 + 0x54b6) != 0)))))))) {
      bVar5 = true;
    }
    uVar7 = 6;
    psVar1 = (short *)(param_1 + 0x5f16);
    local_1 = '\x01' - (*psVar1 == 0);
    do {
      bVar4 = (byte)uVar7;
      if ((bVar5) && (local_1 == '\0')) {
        if ((short)uVar7 < 0x80) {
          bVar8 = (*(uint *)(((short)(uVar7 & 0xffe7) >> 3) + 0x545a + param_1) &
                  1 << (bVar4 & 0x1f)) != 0;
        }
        else {
          bVar8 = false;
        }
        if (!bVar8) {
          if ((short)uVar7 < 0x80) {
            bVar8 = (*(uint *)(((short)(uVar7 & 0xffe7) >> 3) + 0x54aa + param_1) &
                    1 << (bVar4 & 0x1f)) != 0;
          }
          else {
            bVar8 = false;
          }
          if (!bVar8) goto LAB_004f7ee8;
        }
        FUN_004f99de(param_1,uVar7);
        local_1 = '\x01' - (*psVar1 == 0);
      }
LAB_004f7ee8:
      bVar3 = *(byte *)((short)uVar7 * 0x18 + 0xfbc + param_1);
      if ((bVar3 & 0x80) == 0) {
        if ((((bVar3 & 0x40) != 0) && (local_1 == '\0')) && (*psVar1 == 0)) {
          FUN_004f99de(param_1,uVar7);
          local_1 = '\x01' - (*psVar1 == 0);
        }
      }
      else {
        if ((short)uVar7 < 0x80) {
          puVar2 = (uint *)(((short)(uVar7 & 0xffe7) >> 3) + 0x542a + param_1);
          *puVar2 = *puVar2 | 1 << (bVar4 & 0x1f);
        }
        *(undefined1 *)(param_1 + 0x5f34) = 1;
      }
      uVar7 = uVar7 + 1;
    } while ((short)uVar7 < 0x7e);
    uVar6 = FUN_0040830f(DAT_00532b4e);
    if (((char)uVar6 != '\0') && (*(short *)(param_1 + 0x5f14) != *psVar1)) {
      FUN_004f9b57(param_1,*psVar1);
    }
  }
  return;
}


