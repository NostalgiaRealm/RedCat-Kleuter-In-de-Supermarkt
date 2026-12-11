
/* ==== FUN_004071dd @ 004071dd ==== 
 * signature: undefined __stdcall FUN_004071dd(int * param_1)
 * body: 004071dd-00407234
 */

void FUN_004071dd(int *param_1)

{
  short sVar1;
  
  if ((param_1[3] != 0) || ((short)param_1[6] == 9)) {
    sVar1 = (short)param_1[6];
    if (sVar1 == 0) {
      FUN_00406f0b(param_1);
    }
    else if (sVar1 == 1) {
      FUN_0040701c(param_1);
    }
    else if (sVar1 == 0xb) {
      FUN_0040716e(param_1);
    }
    else if (sVar1 == 0xc) {
      FUN_00407095(param_1);
    }
    else if (sVar1 == 0x12) {
      FUN_004071da();
    }
  }
  return;
}


