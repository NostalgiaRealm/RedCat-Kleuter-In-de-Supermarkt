
/* ==== FUN_004fa86e @ 004fa86e ==== 
 * signature: bool __stdcall FUN_004fa86e(undefined4 * param_1)
 * body: 004fa86e-004fa99a
 */

bool FUN_004fa86e(undefined4 *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int local_4;
  
  bVar5 = true;
  piVar1 = param_1 + 0x13;
  if (*piVar1 != 0) {
    iVar3 = FUN_004b6502(param_1 + 0x20);
    param_1[0x14] = iVar3;
  }
  if (*(int *)((int)param_1 + 0x9e) == 0) {
    if (*(int *)((int)param_1 + 0xa6) != 0) goto LAB_004fa953;
    if ((*piVar1 != 0) && ((int)param_1[0x14] < (int)param_1[0x1f])) {
      bVar5 = false;
      goto LAB_004fa953;
    }
    bVar2 = FUN_004fa031();
    if (!bVar2) {
      if (*piVar1 != 0) {
        iVar3 = param_1[0x1e];
        param_1[0x1e] = param_1[0x1d] + iVar3;
        param_1[0x1f] = param_1[0x1d] + iVar3 >> 0x10;
      }
      bVar5 = false;
      goto LAB_004fa953;
    }
  }
  else {
    local_4 = 0;
    if (*(int *)((int)param_1 + 0xa6) != 0) goto LAB_004fa953;
    if (*piVar1 != 0) {
      if ((int)param_1[0x14] < (int)param_1[0x1f]) {
        bVar5 = false;
        goto LAB_004fa953;
      }
      iVar3 = param_1[0x1f] + 5;
      param_1[0x1f] = iVar3;
      if (30000 < iVar3) {
        bVar5 = true;
        goto LAB_004fa953;
      }
    }
    iVar3 = FUN_0044d9e8((int *)*param_1,param_1 + 1,param_1 + 9,param_1 + 0x16,param_1 + 0x11,
                         &local_4);
    bVar5 = iVar3 != 0 || local_4 != 0;
    if (iVar3 == 0 && local_4 == 0) goto LAB_004fa953;
  }
  *(undefined4 *)((int)param_1 + 0xa6) = 1;
LAB_004fa953:
  if (((*(uint *)((int)param_1 + 0xa2) == 0) && (*piVar1 != 0)) &&
     ((int)param_1[0x1a] < (int)param_1[0x14])) {
    uVar4 = FUN_004a3ad2(0x532ada);
    *(uint *)((int)param_1 + 0xa2) = uVar4 & 0xff;
    if ((uVar4 & 0xff) == 0) {
      bVar5 = false;
      iVar3 = param_1[0x1c];
      param_1[0x1c] = param_1[0x1b] + iVar3;
      param_1[0x1a] = param_1[0x1b] + iVar3 >> 0x10;
    }
  }
  return bVar5;
}


