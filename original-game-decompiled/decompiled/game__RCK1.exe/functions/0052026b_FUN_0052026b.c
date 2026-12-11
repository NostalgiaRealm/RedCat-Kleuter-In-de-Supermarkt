
/* ==== FUN_0052026b @ 0052026b ==== 
 * signature: undefined4 __stdcall FUN_0052026b(int param_1)
 * body: 0052026b-00520378
 */

undefined4 FUN_0052026b(int param_1)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  MMRESULT MVar4;
  ushort uVar5;
  undefined4 local_c;
  ushort local_8;
  
  uVar2 = *(ushort *)(param_1 + 0x2c);
  local_c = 0;
  if ((*(int *)(param_1 + 0x1754) != 0) && (*(short *)(param_1 + 0x16f4) == 2)) {
    waveOutPause(*(HWAVEOUT *)(param_1 + 0x16));
  }
  local_8 = 0;
  if (uVar2 != 0) {
    do {
      piVar1 = (int *)((uint)local_8 * 0x94 + 0x30 + param_1);
      if (*piVar1 == 4) {
        if ((piVar1[5] & 1U) == 0) {
          local_c = 1;
        }
        else {
          *piVar1 = 1;
        }
      }
      if ((*piVar1 == 1) || (*piVar1 == 0)) {
        iVar3 = FUN_00520022(param_1,(int)piVar1);
        if ((short)iVar3 == 0) {
          *piVar1 = 2;
          local_c = 1;
        }
        else {
          *piVar1 = 0;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < uVar2);
  }
  uVar5 = 0;
  if (uVar2 != 0) {
    do {
      piVar1 = (int *)((uint)uVar5 * 0x94 + 0x30 + param_1);
      if ((*piVar1 == 2) &&
         (MVar4 = FUN_00520000(*(HWAVEOUT *)(param_1 + 0x16),(LPWAVEHDR)(piVar1 + 1)),
         (short)MVar4 == 0)) {
        local_c = 1;
        *piVar1 = 4;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar2);
  }
  if ((*(int *)(param_1 + 0x1754) != 0) && (*(short *)(param_1 + 0x16f4) == 2)) {
    waveOutRestart(*(HWAVEOUT *)(param_1 + 0x16));
  }
  *(undefined4 *)(param_1 + 0x1754) = 0;
  return local_c;
}


