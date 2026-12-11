
/* ==== FUN_004398fc @ 004398fc ==== 
 * signature: undefined __stdcall FUN_004398fc(int param_1, ushort param_2, char param_3)
 * body: 004398fc-00439ad5
 */

void FUN_004398fc(int param_1,ushort param_2,char param_3)

{
  char *pcVar1;
  int iVar2;
  short sVar3;
  undefined4 uVar4;
  int *piVar5;
  size_t sVar6;
  undefined4 local_24;
  char *local_20;
  uint local_1c;
  uint *local_18;
  uint *local_14;
  int local_10;
  int local_c;
  undefined1 local_5;
  
  local_5 = *(undefined1 *)((int)DAT_0052e5d8 + 0x9e6);
  iVar2 = (short)param_2 * 0x14 + 0x5522 + param_1;
  if (*(int *)(iVar2 + 0xc) != 0) {
    FUN_0043974e(param_1,param_2,param_3);
  }
  if (param_3 != '\0') {
    if (param_2 == 0) {
      local_c = *(int *)(param_1 + 0xfac);
    }
    else {
      local_c = *(int *)((short)param_2 * 0x18 + 0xfb0 + param_1);
    }
    pcVar1 = (char *)(param_1 + 0x5f2b);
    if (*pcVar1 == '\0') {
      piVar5 = *(int **)(param_1 + 8);
    }
    else {
      piVar5 = *(int **)(param_1 + 0xc);
    }
    local_1c = FUN_004e9093(piVar5,local_c);
    if ((local_c != 0) && (local_1c != 0)) {
      local_18 = (uint *)FUN_00492356();
      if (local_18 != (uint *)0x0) {
        if (*pcVar1 == '\0') {
          piVar5 = *(int **)(param_1 + 8);
        }
        else {
          piVar5 = *(int **)(param_1 + 0xc);
        }
        uVar4 = FUN_004e8dad(piVar5,local_c);
        *(short *)(iVar2 + 0x10) = (short)uVar4;
        if (*pcVar1 == '\0') {
          piVar5 = *(int **)(param_1 + 8);
        }
        else {
          piVar5 = *(int **)(param_1 + 0xc);
        }
        uVar4 = FUN_004e8dcf(piVar5,local_c);
        *(short *)(iVar2 + 0x12) = (short)uVar4;
        FUN_005050ac(*(uint **)(param_1 + 8));
        local_10 = 0;
        if (0 < (int)local_1c) {
          do {
            if (*pcVar1 == '\0') {
              piVar5 = *(int **)(param_1 + 8);
            }
            else {
              piVar5 = *(int **)(param_1 + 0xc);
            }
            FUN_004e9167(piVar5,local_c,local_10,&local_24);
            if (*(short *)(param_1 + 0x5f28) != 0) {
              sVar3 = FUN_00412a59(DAT_0052e5d8,*(short *)(param_1 + 0x5f28),(short)local_24);
              local_24 = CONCAT22(local_24._2_2_,sVar3);
            }
            local_14 = FUN_004f53f7(local_24,param_2);
            if (local_14 != (uint *)0x0) {
              if (*pcVar1 == '\0') {
                piVar5 = *(int **)(param_1 + 8);
              }
              else {
                piVar5 = *(int **)(param_1 + 0xc);
              }
              local_20 = (char *)FUN_004e92d3(piVar5,local_c,local_10);
              if (local_20 != (char *)0x0) {
                sVar6 = _strlen(local_20);
                FUN_004920e3(local_14,local_20,sVar6 + 1);
              }
              FUN_00492399(local_18,local_14);
              FUN_004923cf((int *)local_14);
            }
            local_10 = local_10 + 1;
          } while (local_10 < (int)local_1c);
        }
        FUN_005050d2(*(uint **)(param_1 + 8));
        *(uint **)(iVar2 + 0xc) = local_18;
        *(undefined1 *)((int)DAT_0052e5d8 + 0x9e6) = 1;
        FUN_004f5e4f(*(int **)(iVar2 + 0xc),0x1b,param_2);
        *(undefined1 *)((int)DAT_0052e5d8 + 0x9e6) = local_5;
      }
    }
  }
  return;
}


