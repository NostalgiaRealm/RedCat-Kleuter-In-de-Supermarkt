
/* ==== FUN_004f9726 @ 004f9726 ==== 
 * signature: undefined __stdcall FUN_004f9726(int param_1, short param_2, short * param_3)
 * body: 004f9726-004f97c0
 */

void FUN_004f9726(int param_1,short param_2,short *param_3)

{
  short *psVar1;
  int iVar2;
  short sVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  sVar3 = *(short *)(param_1 + 0x532e + param_2 * 2) + 5;
  if (5 < sVar3) {
    iVar2 = param_1 + sVar3 * 8;
    local_c = *(undefined4 *)(iVar2 + 0x1b48);
    local_8 = *(undefined4 *)(iVar2 + 0x1b4c);
    if (*(char *)(param_1 + 0x5f30) != '\0') {
      FUN_004dec63((short *)&local_c,(short *)(DAT_0052f752 + 0x5116),
                   (short *)(DAT_0052f752 + 0x510e));
    }
    psVar1 = param_3 + 1;
    if (*psVar1 < local_c._2_2_) {
      *psVar1 = local_c._2_2_;
    }
    if (local_8._2_2_ < *psVar1) {
      *psVar1 = local_8._2_2_;
    }
    if (*param_3 < (short)local_c) {
      *param_3 = (short)local_c;
    }
    if ((short)local_8 < *param_3) {
      *param_3 = (short)local_8;
    }
  }
  return;
}


