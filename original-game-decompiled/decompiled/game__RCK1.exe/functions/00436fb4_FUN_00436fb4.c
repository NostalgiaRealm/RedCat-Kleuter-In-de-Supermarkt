
/* ==== FUN_00436fb4 @ 00436fb4 ==== 
 * signature: undefined __stdcall FUN_00436fb4(int * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00436fb4-0043703a
 */

void FUN_00436fb4(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if (param_1 != (int *)0x0) {
    switch(param_3) {
    case 0:
      *param_1 = 2 - (uint)(param_4 == 0);
      break;
    case 1:
      param_1[1] = param_4;
      break;
    case 2:
      param_1[2] = param_4;
      break;
    case 3:
      param_1[3] = param_4;
      break;
    case 4:
      *param_1 = (-(uint)(param_4 == 0) & 0xfffffffd) + 4;
      break;
    case 5:
      param_1[4] = param_4;
      break;
    case 6:
      param_1[5] = param_4;
      break;
    case 7:
      param_1[6] = param_4;
      break;
    case 8:
      param_1[7] = param_4;
      break;
    case 9:
      *param_1 = (-(uint)(param_4 == 0) & 0xfffffffe) + 3;
      break;
    case 10:
      param_1[8] = param_4;
    }
  }
  return;
}


