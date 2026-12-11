
/* ==== FUN_004a047c @ 004a047c ==== 
 * signature: undefined __stdcall FUN_004a047c(undefined2 * param_1, int3 * param_2)
 * body: 004a047c-004a04f0
 */

void FUN_004a047c(undefined2 *param_1,int3 *param_2)

{
  undefined4 uVar1;
  short sVar2;
  
  uVar1 = DAT_00537b00;
  if (DAT_00537b1e != 0) {
    sVar2 = DAT_00537b1e * 3;
    while( true ) {
      if (*param_2 == -1) {
        *param_1 = (short)uVar1;
        *(char *)(param_1 + 1) = (char)((uint)uVar1 >> 0x10);
      }
      sVar2 = sVar2 + -3;
      if (sVar2 == 0) break;
      param_2 = (int3 *)((int)param_2 + 3);
      param_1 = (undefined2 *)((int)param_1 + 3);
    }
  }
  return;
}


