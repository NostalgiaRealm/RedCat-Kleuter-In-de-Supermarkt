
/* ==== FUN_004a0e9f @ 004a0e9f ==== 
 * signature: undefined __stdcall FUN_004a0e9f(undefined2 * param_1, int3 * param_2)
 * body: 004a0e9f-004a0f12
 */

void FUN_004a0e9f(undefined2 *param_1,int3 *param_2)

{
  undefined4 uVar1;
  short sVar2;
  
  uVar1 = DAT_00537b00;
  if (DAT_00537b1e != 0) {
    sVar2 = DAT_00537b1e << 2;
    while( true ) {
      if (*param_2 == -1) {
        *param_1 = (short)uVar1;
        param_1[1] = (short)((uint)uVar1 >> 0x10);
      }
      sVar2 = sVar2 + -4;
      if (sVar2 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 2;
    }
  }
  return;
}


