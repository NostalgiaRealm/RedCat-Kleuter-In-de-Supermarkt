
/* ==== FUN_004db622 @ 004db622 ==== 
 * signature: undefined __stdcall FUN_004db622(short param_1, short param_2, short param_3, short param_4)
 * body: 004db622-004db69f
 */

void FUN_004db622(short param_1,short param_2,short param_3,short param_4)

{
  int *piVar1;
  
  piVar1 = FUN_004a8bb7(0xe);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)*piVar1 = 0xc;
    if (param_2 < -0x3fff) {
      param_2 = -0x3fff;
    }
    if (param_1 < -0x3fff) {
      param_1 = -0x3fff;
    }
    if (0x3fff < param_4) {
      param_4 = 0x3fff;
    }
    if (0x3fff < param_3) {
      param_3 = 0x3fff;
    }
    *(short *)(*piVar1 + 2) = param_2;
    *(short *)(*piVar1 + 4) = param_1;
    *(short *)(*piVar1 + 6) = param_4;
    *(short *)(*piVar1 + 8) = param_3;
    *(undefined4 *)(*piVar1 + 10) = DAT_0052bf1c;
  }
  return;
}


