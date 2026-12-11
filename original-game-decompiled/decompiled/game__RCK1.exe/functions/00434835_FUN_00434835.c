
/* ==== FUN_00434835 @ 00434835 ==== 
 * signature: undefined __stdcall FUN_00434835(int param_1, char param_2)
 * body: 00434835-00434ad5
 */

void FUN_00434835(int param_1,char param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  ushort uVar6;
  char *pcVar7;
  bool bVar8;
  int local_14;
  undefined4 local_10;
  int local_c;
  char *local_8;
  
  if (*(int *)(param_1 + 0x1f3c) == *(int *)(param_1 + 0xfac)) {
    if (((param_2 == '\0') || (*(int *)(param_1 + 0xfac) == 0)) || (*(int *)(param_1 + 0x552e) != 0)
       ) goto LAB_00434893;
  }
  else {
    if (*(int *)(param_1 + 0x1f3c) != 0) {
      FUN_0043974e(param_1,0,param_2);
    }
    if (*(int *)(param_1 + 0xfac) == 0) goto LAB_00434893;
  }
  FUN_004398fc(param_1,0,param_2);
LAB_00434893:
  local_14 = param_1 + 0x559a;
  local_8 = (char *)(param_1 + 0x1fc8);
  pcVar7 = (char *)(param_1 + 0x1038);
  uVar6 = 6;
  *(undefined2 *)(param_1 + 0x5f22) = 0x7d;
  *(undefined2 *)(param_1 + 0x5f24) = 6;
  do {
    if (((*pcVar7 != *local_8) || (*(short *)(local_8 + 4) != *(short *)(pcVar7 + 4))) ||
       (*(short *)(local_8 + 6) != *(short *)(pcVar7 + 6))) {
      if (((*local_8 != '\0') &&
          (iVar2 = (short)uVar6 * 0x14 + param_1,
          *(short *)(local_8 + 4) == *(short *)(iVar2 + 0x5526))) &&
         (*(short *)(local_8 + 6) == *(short *)(iVar2 + 0x5528))) {
        FUN_004f9cc4(param_1,uVar6);
      }
      if (*pcVar7 != '\0') {
        FUN_004f9c88(param_1,uVar6);
      }
    }
    if (*(int *)(local_8 + 8) == *(int *)(pcVar7 + 8)) {
      if (((param_2 != '\0') && (*(int *)(pcVar7 + 8) != 0)) && (*(int *)(local_14 + 0xc) == 0))
      goto LAB_00434950;
    }
    else {
      if (*(int *)(local_8 + 8) != 0) {
        FUN_0043974e(param_1,uVar6,param_2);
      }
      if (*(int *)(pcVar7 + 8) != 0) {
LAB_00434950:
        FUN_004398fc(param_1,uVar6,param_2);
      }
    }
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      piVar4 = *(int **)(param_1 + 8);
    }
    else {
      piVar4 = *(int **)(param_1 + 0xc);
    }
    uVar3 = FUN_004e9093(piVar4,*(int *)(pcVar7 + 8));
    if (0 < (int)uVar3) {
      local_c = 0;
      do {
        if (*(char *)(param_1 + 0x5f2b) == '\0') {
          piVar4 = *(int **)(param_1 + 8);
        }
        else {
          piVar4 = *(int **)(param_1 + 0xc);
        }
        FUN_004e9167(piVar4,*(int *)(pcVar7 + 8),local_c,&local_10);
        if (*(short *)(param_1 + 0x5f28) != 0) {
          sVar1 = FUN_00412a59(DAT_0052e5d8,*(short *)(param_1 + 0x5f28),(short)local_10);
          local_10 = CONCAT22(local_10._2_2_,sVar1);
        }
        piVar4 = (int *)FUN_00417896(local_10);
        if (((piVar4 != (int *)0x0) && ((int *)*piVar4 != (int *)0x0)) &&
           ((piVar4 = *(int **)(*(int *)*piVar4 + 4), piVar4 != (int *)0x0 &&
            (uVar5 = FUN_00491d00(DAT_0052f74a,piVar4,0xc020), (char)uVar5 != '\0')))) {
          if ((short)uVar6 < *(short *)(param_1 + 0x5f22)) {
            *(ushort *)(param_1 + 0x5f22) = uVar6;
          }
          *(ushort *)(param_1 + 0x5f24) = uVar6;
        }
        local_c = local_c + 1;
      } while (local_c < (int)uVar3);
    }
    if (((*pcVar7 == '\x10') &&
        (piVar4 = (int *)FUN_00417896(*(undefined4 *)(pcVar7 + 4)), piVar4 != (int *)0x0)) &&
       (((int *)*piVar4 != (int *)0x0 &&
        ((piVar4 = *(int **)(*(int *)*piVar4 + 4), piVar4 != (int *)0x0 &&
         (uVar5 = FUN_00491d00(DAT_0052f74a,piVar4,0xc020), (char)uVar5 != '\0')))))) {
      if ((short)uVar6 < *(short *)(param_1 + 0x5f22)) {
        *(ushort *)(param_1 + 0x5f22) = uVar6;
      }
      *(ushort *)(param_1 + 0x5f24) = uVar6;
    }
    if ((short)uVar6 < 0x80) {
      bVar8 = (*(uint *)(((short)(uVar6 & 0xffe7) >> 3) + 0x54ea + param_1) &
              1 << ((byte)uVar6 & 0x1f)) != 0;
    }
    else {
      bVar8 = false;
    }
    if (bVar8) {
      if ((short)uVar6 < *(short *)(param_1 + 0x5f22)) {
        *(ushort *)(param_1 + 0x5f22) = uVar6;
      }
      *(ushort *)(param_1 + 0x5f24) = uVar6;
    }
    local_8 = local_8 + 0x18;
    uVar6 = uVar6 + 1;
    pcVar7 = pcVar7 + 0x18;
    local_14 = local_14 + 0x14;
    if (0x7d < (short)uVar6) {
      return;
    }
  } while( true );
}


