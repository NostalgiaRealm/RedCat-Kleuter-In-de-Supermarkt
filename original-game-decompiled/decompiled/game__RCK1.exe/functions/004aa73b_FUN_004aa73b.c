
/* ==== FUN_004aa73b @ 004aa73b ==== 
 * signature: undefined __stdcall FUN_004aa73b(ushort param_1)
 * body: 004aa73b-004aa871
 */

void FUN_004aa73b(ushort param_1)

{
  bool bVar1;
  ushort uVar2;
  short sVar3;
  undefined3 extraout_var;
  int *piVar4;
  int iVar5;
  undefined3 extraout_var_00;
  int iVar6;
  ushort local_6;
  
  iVar6 = 0;
  if (param_1 == 0xffff) {
    param_1 = *(ushort *)(DAT_0052abac + 0x118);
    uVar2 = FUN_004aa206(param_1);
  }
  else if (param_1 == 0) {
    uVar2 = *(ushort *)(DAT_0052abac + 0x86);
  }
  else {
    uVar2 = FUN_004aa206(param_1);
    bVar1 = FUN_004aa22f(param_1);
    iVar6 = CONCAT31(extraout_var,bVar1);
  }
  local_6 = param_1 & 0xff;
  DAT_0052abb0 = param_1;
  if (DAT_0052aba8 == 0) {
    DAT_0052abb0 = 0;
    if (((*(int *)(DAT_0052abac + 0x2ee) != 0) && (sVar3 = FUN_004aa093(param_1), -1 < sVar3)) &&
       (iVar6 != 0)) {
      piVar4 = (int *)FUN_004aa06a(sVar3);
      iVar5 = FUN_004a9a72(*piVar4);
      if (iVar5 != 0) {
        sVar3 = *(short *)(DAT_0052abac + 0x2f4);
        if (sVar3 == 0) {
          return;
        }
        local_6 = sVar3 - 1;
        *(short *)(DAT_0052abac + 0x2f4) = 0;
      }
    }
    if (((param_1 != 0xffff) && (local_6 == 0xff)) &&
       (bVar1 = FUN_004ac247(uVar2,(short *)&local_6), CONCAT31(extraout_var_00,bVar1) == 0)) {
      uVar2 = 0;
    }
    *(uint *)(DAT_0052abac + 0x160) = (uint)uVar2;
    if (iVar6 == 0) {
      FUN_004aae4b((short)*(undefined4 *)(DAT_0052abac + 0x160));
    }
    *(int *)(DAT_0052abac + 0x160) = *(int *)(DAT_0052abac + 0x160) << 0x10;
    *(uint *)(DAT_0052abac + 0x160) = *(uint *)(DAT_0052abac + 0x160) | local_6 + 1;
    FUN_00458746(1);
  }
  return;
}


