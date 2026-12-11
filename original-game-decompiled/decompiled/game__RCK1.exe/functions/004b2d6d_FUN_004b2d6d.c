
/* ==== FUN_004b2d6d @ 004b2d6d ==== 
 * signature: undefined __stdcall FUN_004b2d6d(int * param_1, int * param_2)
 * body: 004b2d6d-004b2daf
 */

void FUN_004b2d6d(int *param_1,int *param_2)

{
  *(undefined2 *)(param_2 + 1) = 0x33c1;
  *(undefined1 *)(param_2 + 2) = 0xb9;
  *(undefined1 *)((int)param_2 + 9) = 0x6e;
  *(undefined1 *)((int)param_2 + 10) = 8;
  *(undefined1 *)((int)param_2 + 0xb) = 0;
  *(undefined1 *)(param_2 + 3) = 7;
  *(undefined1 *)((int)param_2 + 0xd) = 0x16;
  *(undefined2 *)((int)param_2 + 6) = 0x11cf;
  *(undefined1 *)((int)param_2 + 0xe) = 0xd;
  *(undefined1 *)((int)param_2 + 0xf) = 0xc3;
  *param_2 = 0x4c5554e4;
  FUN_0044dc99(param_2,param_1);
  return;
}


