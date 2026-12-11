
/* ==== FUN_00461547 @ 00461547 ==== 
 * signature: undefined __stdcall FUN_00461547(int param_1, short param_2, int * param_3, char * param_4)
 * body: 00461547-0046159a
 */

void FUN_00461547(int param_1,short param_2,int *param_3,char *param_4)

{
  undefined4 uVar1;
  short sStack_6;
  
  uVar1 = FUN_00416a26(param_2);
  sStack_6 = (short)((uint)uVar1 >> 0x10);
  if (sStack_6 != 0) {
    if (*param_4 == '\0') {
      *(undefined4 *)(param_1 + 2) = uVar1;
      *param_4 = '\x01';
    }
    uVar1 = FUN_00416a5f(param_2);
    *(undefined4 *)(param_1 + 6) = uVar1;
    *param_3 = *param_3 + ((int)*(short *)(param_1 + 8) - (int)sStack_6) + 1;
  }
  return;
}


