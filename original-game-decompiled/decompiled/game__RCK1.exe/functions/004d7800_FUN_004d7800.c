
/* ==== FUN_004d7800 @ 004d7800 ==== 
 * signature: undefined __stdcall FUN_004d7800(byte param_1, int * param_2)
 * body: 004d7800-004d78ee
 */

void FUN_004d7800(byte param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  
  if (((*(int *)(DAT_00537970 + 0x68) != 0) &&
      (pcVar1 = *(code **)(*(int *)(DAT_00537970 + 0x68) + 0x18), pcVar1 != (code *)0x0)) &&
     (pcVar1 != FUN_004d78ef)) {
    (*pcVar1)(param_1,param_2);
    return;
  }
  if ((((*(short *)(DAT_00537970 + 0x42) < 0) || (*(int *)(DAT_0052bef4 + 0x126) == 0)) ||
      ((*(int *)(DAT_0052bef4 + 0x102) != 0 || (*(int *)(DAT_0052bef4 + 0x106) != 0)))) &&
     (param_1 != 0)) goto LAB_004d78b3;
  if (param_1 == 0) {
    FUN_004d7602(param_2);
    goto LAB_004d78b3;
  }
  if (param_1 == 1) {
    sVar4 = 0;
    sVar3 = *(short *)(DAT_0052bef4 + 0x3e);
  }
  else {
    if (param_1 == 2) {
      sVar4 = 1;
    }
    else {
      if (param_1 == 3) {
        sVar4 = -1;
        sVar3 = 6;
        goto LAB_004d78ae;
      }
      if (param_1 != 4) goto LAB_004d78b3;
      sVar4 = 2;
    }
    sVar3 = 0xd;
  }
LAB_004d78ae:
  FUN_004d751f(sVar3,sVar4,param_2);
LAB_004d78b3:
  if (((*(int *)(DAT_00537970 + 0x5c) != 0) && (*(int *)(DAT_00537970 + 0x60) == 0)) &&
     (iVar2 = FUN_004d65ef(), iVar2 != 0)) {
    FUN_004d67b2((ushort)param_1);
    FUN_004d6532(CONCAT22((short)((uint)param_2 >> 0x10),(ushort)(param_1 | 0x70)),param_2);
  }
  return;
}


