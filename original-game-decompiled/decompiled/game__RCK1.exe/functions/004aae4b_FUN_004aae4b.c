
/* ==== FUN_004aae4b @ 004aae4b ==== 
 * signature: undefined __stdcall FUN_004aae4b(short param_1)
 * body: 004aae4b-004aaf2a
 */

void FUN_004aae4b(short param_1)

{
  short sVar1;
  int iVar2;
  UINT uHilite;
  short sVar3;
  short local_2;
  
  if (param_1 != 0) {
    sVar3 = 0;
    sVar1 = *(short *)(DAT_0052abac + 0x84);
    local_2 = 0;
    if (0 < sVar1) {
      do {
        local_2 = sVar3;
        if (*(short *)(DAT_0052abac + 0x86 + sVar3 * 2) == param_1) break;
        sVar3 = sVar3 + 1;
        local_2 = sVar3;
      } while (sVar3 < sVar1);
    }
    if (local_2 == sVar1) {
      param_1 = 0;
    }
    if (DAT_00529158 == 0) {
      local_2 = local_2 + 1;
    }
    if (local_2 == 0) {
      local_2 = sVar1;
    }
  }
  if (param_1 == 0) {
    uHilite = 0x400;
    local_2 = *(short *)(DAT_0052abac + 0x82);
    *(short *)(DAT_0052abac + 0x82) = 0;
  }
  else {
    uHilite = 0x480;
    *(short *)(DAT_0052abac + 0x82) = local_2;
  }
  if (local_2 != 0) {
    iVar2 = GetMenuItemCount(DAT_0052e104);
    HiliteMenuItem(DAT_00538554,DAT_0052e104,
                   ((int)(short)(ushort)(iVar2 != *(short *)(DAT_0052abac + 0x84)) + (int)local_2) -
                   1,uHilite);
  }
  *DAT_005385d8 = param_1;
  return;
}


