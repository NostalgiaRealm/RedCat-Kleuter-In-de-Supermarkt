
/* ==== FUN_004e2502 @ 004e2502 ==== 
 * signature: undefined __stdcall FUN_004e2502(undefined * param_1, undefined * param_2, int param_3)
 * body: 004e2502-004e25c6
 */

void FUN_004e2502(undefined *param_1,undefined *param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined2 local_8;
  undefined2 local_6;
  
  local_8 = 0;
  iVar2 = *(ushort *)(DAT_0052bfb8 + 0x1b4) + 2 + *(int *)(DAT_0052bfb8 + 0x1b0);
  if (-1 < *(short *)(DAT_0052bfb8 + 0x1bc)) {
    do {
      sVar1 = 0;
      local_6 = 0;
      iVar3 = (uint)*(ushort *)(DAT_0052bfb8 + 0x1b4) + (int)*(short *)(iVar2 + 6) +
              *(int *)(DAT_0052bfb8 + 0x1b0);
      if (-1 < *(short *)(iVar2 + 4)) {
        do {
          if ((*(uint *)(iVar3 + 4) & 0x1000000) == 0) {
            local_6 = local_6 + 1;
LAB_004e2574:
            if (param_2 != (undefined *)0x0) {
              (*(code *)param_2)(iVar2,iVar3);
            }
          }
          else if (param_3 != 0) goto LAB_004e2574;
          sVar1 = sVar1 + 1;
          iVar3 = iVar3 + 0xc;
        } while (sVar1 <= *(short *)(iVar2 + 4));
      }
      if ((0 < local_6) && (param_1 != (undefined *)0x0)) {
        (*(code *)param_1)(iVar2,(int)local_6);
      }
      local_8 = local_8 + 1;
      iVar2 = iVar2 + 8;
    } while (local_8 <= *(short *)(DAT_0052bfb8 + 0x1bc));
  }
  return;
}


