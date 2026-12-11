
/* ==== FUN_004e0f7c @ 004e0f7c ==== 
 * signature: undefined __stdcall FUN_004e0f7c(int * param_1)
 * body: 004e0f7c-004e0fe1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e0f7c(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = &DAT_0052bfb0;
  do {
    piVar1 = (int *)*piVar2;
    if (param_1 == piVar1) {
      _DAT_0052bfac = _DAT_0052bfac + -1;
      *piVar2 = *param_1;
      if (*param_1 == 0) {
        if (DAT_0052bfb8 == param_1) {
          DAT_0052bfb8 = piVar2;
        }
      }
      else {
        *(int **)(*param_1 + 4) = piVar2;
        if (DAT_0052bfb8 == param_1) {
          DAT_0052bfb8 = (int *)*param_1;
        }
      }
      break;
    }
    piVar2 = piVar1;
  } while (piVar1 != (int *)0x0);
  (&DAT_00536c70)[*(ushort *)(param_1 + 2)] = 0;
  FUN_004a8d9f((uint)param_1);
  return;
}


