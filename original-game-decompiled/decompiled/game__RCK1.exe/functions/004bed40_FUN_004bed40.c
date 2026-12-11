
/* ==== FUN_004bed40 @ 004bed40 ==== 
 * signature: undefined4 __stdcall FUN_004bed40(int param_1)
 * body: 004bed40-004bef15
 */

undefined4 FUN_004bed40(int param_1)

{
  ushort *puVar1;
  int *piVar2;
  bool bVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  ushort uVar7;
  int local_c;
  int local_8 [2];
  
  FUN_004f686f();
  if (*(char *)(param_1 + 0x5f31) != '\0') {
    puVar1 = (ushort *)(param_1 + 0x5f20);
    if ((*puVar1 & 0x40) == 0) {
      if ((*puVar1 & 0x20) != 0) {
        piVar2 = (int *)(param_1 + 0x514e);
        iVar6 = *piVar2;
        if (iVar6 == -8) {
          return 1;
        }
        if (((((iVar6 == -1) && (*(int *)(param_1 + 0x5152) == -2)) ||
             ((iVar6 == -2 && (*(int *)(param_1 + 0x5152) == -2)))) ||
            (((-3 < iVar6 && (iVar6 != 0)) && (iVar6 < 0)))) &&
           ((uVar4 = FUN_00459283(), 6 < uVar4 - DAT_0053640c &&
            (DAT_0053640c = uVar4, uVar5 = FUN_004ebfe2(-(short)*piVar2), (char)uVar5 == '\0')))) {
          FUN_004ebfc4(-(short)*piVar2);
        }
        else {
          iVar6 = *piVar2;
          if ((*puVar1 & 0x80) == 0) {
            if ((-3 < iVar6) && (iVar6 != 0)) {
              uVar7 = (ushort)(iVar6 + 5);
              if ((short)uVar7 < 0x80) {
                bVar3 = (*(uint *)(((short)(uVar7 & 0xffe7) >> 3) + 0x546a + param_1) &
                        1 << ((byte)(iVar6 + 5) & 0x1f)) != 0;
              }
              else {
                bVar3 = false;
              }
              if (!bVar3) {
                if (iVar6 < 1) {
                  return 1;
                }
                if (*(char *)(param_1 + 0x5f2b) == '\0') {
                  iVar6 = (short)uVar7 * 0x18 + 0x18;
                }
                else {
                  iVar6 = (short)uVar7 * 0x18 + 0xfa8;
                }
                iVar6 = FUN_00417827(*(undefined4 *)(iVar6 + param_1 + 4));
                if (iVar6 != 0) {
                  if (*(char *)(iVar6 + 0xe) == '\n') {
                    bVar3 = FUN_004033c7(param_1,uVar7);
                    if (!bVar3) {
                      return 1;
                    }
                  }
                  else if (*(char *)(iVar6 + 0xe) == '\x0f') {
                    local_c = 0;
                    iVar6 = FUN_0049a820(*piVar2,0,0x2ce,(int)local_8);
                    if (((iVar6 == 0) && (iVar6 = FUN_00456896(local_8,&local_c), iVar6 == 0)) &&
                       (local_c != 0)) {
                      return 1;
                    }
                  }
                }
              }
            }
          }
          else {
            *puVar1 = *puVar1 & 0xff7f;
          }
        }
      }
    }
    else {
      uVar4 = FUN_00459283();
      if (uVar4 <= *(uint *)(param_1 + 0x5152)) {
        return 1;
      }
      *(byte *)puVar1 = *(byte *)puVar1 & 0xbf;
    }
  }
  *(undefined4 *)(param_1 + 0x514e) = 0;
  *(byte *)(param_1 + 0x5f20) = *(byte *)(param_1 + 0x5f20) & 0xdf;
  return 0;
}


