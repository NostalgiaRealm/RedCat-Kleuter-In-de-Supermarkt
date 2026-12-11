
/* ==== FUN_004fadfe @ 004fadfe ==== 
 * signature: undefined __stdcall FUN_004fadfe(int * param_1, undefined2 * param_2)
 * body: 004fadfe-004fae46
 */

void FUN_004fadfe(int *param_1,undefined2 *param_2)

{
  *param_2 = *(undefined2 *)(*param_1 + 0x20);
  param_2[1] = *(undefined2 *)(*param_1 + 0x22);
  param_2[2] = *(undefined2 *)(*param_1 + 0x24);
  param_2[3] = *(undefined2 *)(*param_1 + 0x38);
  if (*(short *)(*param_1 + 0x24) != 0) {
    *(short *)(*param_1 + 0x24) = 0;
    *(undefined2 *)(*param_1 + 0x38) = 0xff;
  }
  return;
}


