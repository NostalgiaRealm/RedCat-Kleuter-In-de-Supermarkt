
/* ==== FUN_004a6693 @ 004a6693 ==== 
 * signature: undefined __stdcall FUN_004a6693(int param_1, int param_2, undefined4 param_3, char * param_4)
 * body: 004a6693-004a68a2
 */

void FUN_004a6693(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  int local_c;
  uint local_8;
  
  if (param_4 != (char *)0x0) {
    if (param_4[0x21c4] == '\0') {
      bVar9 = *param_4 == '\0';
      if (!bVar9) {
        param_4[0xb40] = '\0';
        param_4[0xb41] = '\0';
        param_4[0xb42] = '\0';
        param_4[0xb43] = '\0';
        *(undefined1 *)(param_2 + 0x90) = *(undefined1 *)(param_1 + 0x90);
      }
      local_8 = (uint)!bVar9;
      uVar8 = (uint)!bVar9;
      puVar6 = (undefined1 *)(param_2 + 0x91);
      puVar4 = (undefined1 *)(param_1 + 0x91);
      uVar3 = (uint)bVar9;
      local_c = 1;
      do {
        if (param_4[local_c] == '\0') {
          uVar3 = uVar3 + 1;
          if (uVar8 != 0) {
            *(uint *)(param_4 + local_8 * 4 + 0xb40) = uVar8;
            uVar8 = 0;
            local_8 = local_8 + 1;
          }
        }
        else {
          uVar8 = uVar8 + 1;
          *puVar6 = *puVar4;
          if (uVar3 != 0) {
            *(uint *)(param_4 + local_8 * 4 + 0xb40) = uVar3;
            uVar3 = 0;
            local_8 = local_8 + 1;
          }
        }
        puVar6 = puVar6 + 1;
        puVar4 = puVar4 + 1;
        local_c = local_c + 1;
      } while (local_c < 0xb40);
      if (uVar8 != 0) {
        *(uint *)(param_4 + local_8 * 4 + 0xb40) = uVar8;
      }
      if (uVar3 != 0) {
        *(uint *)(param_4 + local_8 * 4 + 0xb40) = uVar3;
      }
      param_4[0x21c4] = '\x01';
    }
    else if (*(int *)(param_4 + 0xb40) != 0xb40) {
      iVar7 = 0;
      puVar6 = (undefined1 *)(param_2 + 0x90);
      puVar4 = (undefined1 *)(param_1 + 0x90);
      local_c = 0;
      do {
        iVar5 = *(int *)(param_4 + iVar7 * 4 + 0xb40);
        if (0xb40 < local_c + iVar5) {
          return;
        }
        puVar4 = puVar4 + iVar5;
        puVar6 = puVar6 + iVar5;
        iVar2 = *(int *)(param_4 + (iVar7 + 1) * 4 + 0xb40);
        iVar7 = iVar7 + 2;
        local_c = local_c + iVar5 + iVar2;
        if (0xb40 < local_c) {
          return;
        }
        while (0 < iVar2) {
          iVar5 = iVar2 % 0x18;
          switch(iVar5) {
          case 0:
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          case 0x17:
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          case 0x16:
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          case 0x15:
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          case 0x14:
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          case 0x13:
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          case 0x12:
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          case 0x11:
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          case 0x10:
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          case 0xf:
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          case 0xe:
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          case 0xd:
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          case 0xc:
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          case 0xb:
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          case 10:
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          case 9:
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          case 8:
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          case 7:
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          case 6:
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          case 5:
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          case 4:
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          case 3:
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          case 2:
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          case 1:
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          default:
            if (iVar5 == 0) {
              iVar2 = iVar2 + -0x18;
            }
            else {
              iVar2 = iVar2 - iVar5;
            }
          }
        }
      } while (local_c < 0xb40);
    }
  }
  return;
}


