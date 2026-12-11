
/* ==== FUN_0040832c @ 0040832c ==== 
 * signature: undefined __stdcall FUN_0040832c(int * param_1)
 * body: 0040832c-004083cc
 */

void FUN_0040832c(int *param_1)

{
  short sVar1;
  int iVar2;
  
  if ((param_1[3] != 0) || ((short)param_1[6] == 9)) {
    sVar1 = (short)param_1[6];
    if (sVar1 < 10) {
      if (sVar1 != 9) {
        if (sVar1 < 0) {
          return;
        }
        if (1 < sVar1) {
          return;
        }
        FUN_0040764b(param_1);
        return;
      }
    }
    else if (sVar1 != 0xb) {
      if (sVar1 == 0xc) {
        FUN_00407a46(param_1);
        return;
      }
      if (sVar1 == 0x12) {
        iVar2 = param_1[4];
        if (iVar2 == 0) {
          return;
        }
        if (*(char *)(iVar2 + 0x5f12) == '\0') {
          return;
        }
        if (*(short *)(iVar2 + 0x5f0c) != *(short *)((int)param_1 + 0x1a)) {
          return;
        }
        FUN_00408249((int)param_1);
        return;
      }
      if (sVar1 == 0x26) {
        FUN_0040800d(param_1);
        return;
      }
      if (sVar1 != 0x27) {
        if (sVar1 != 0x28) {
          return;
        }
        FUN_004082af(param_1);
        return;
      }
      FUN_00408249((int)param_1);
      return;
    }
    FUN_00407e64(param_1);
  }
  return;
}


