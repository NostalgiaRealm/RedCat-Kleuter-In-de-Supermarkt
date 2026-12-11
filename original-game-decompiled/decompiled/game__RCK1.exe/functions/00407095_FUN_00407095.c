
/* ==== FUN_00407095 @ 00407095 ==== 
 * signature: undefined __stdcall FUN_00407095(int * param_1)
 * body: 00407095-0040716d
 */

void FUN_00407095(int *param_1)

{
  int *piVar1;
  uint *puVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  short sVar8;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = param_1 + 3;
  iVar5 = *piVar1;
  if (iVar5 == 0) {
    return;
  }
  iVar6 = *param_1;
  FUN_004e0172((undefined2 *)&local_c,*(short *)(iVar6 + 0xe),*(short *)(iVar6 + 0xc),
               (*(short *)(iVar5 + 0x16) - *(short *)(iVar5 + 0x12)) + *(short *)(iVar6 + 0xe),
               *(short *)(iVar6 + 0x12) + *(short *)(iVar6 + 0xc));
  iVar5 = *piVar1;
  cVar3 = *(char *)(iVar5 + 0x21);
  if (cVar3 == '\0') {
    sVar8 = *(short *)(iVar5 + 0x26);
  }
  else {
    if (cVar3 == '\x01') {
      if ((param_1[4] != 0) && (uVar4 = *(ushort *)((int)param_1 + 0x1a), (short)uVar4 < 0x80)) {
        puVar2 = (uint *)(((short)(uVar4 & 0xffe7) >> 3) + 0x544a + param_1[4]);
        *puVar2 = *puVar2 | 1 << ((byte)uVar4 & 0x1f);
      }
      sVar8 = *(short *)(*piVar1 + 0x26);
      if (sVar8 < 0x20) {
        sVar8 = 0x1f;
      }
      local_8 = CONCAT22(local_8._2_2_ + 0x10,sVar8 + (short)local_c);
      goto LAB_00407157;
    }
    if (cVar3 != '\x02') goto LAB_00407157;
    sVar8 = *(short *)(iVar5 + 0x26);
    if (sVar8 < 3) {
      sVar8 = 2;
    }
  }
  local_8 = CONCAT22(local_8._2_2_,sVar8 + (short)local_c);
LAB_00407157:
  puVar7 = (undefined4 *)param_1[2];
  *puVar7 = local_c;
  puVar7[1] = local_8;
  return;
}


