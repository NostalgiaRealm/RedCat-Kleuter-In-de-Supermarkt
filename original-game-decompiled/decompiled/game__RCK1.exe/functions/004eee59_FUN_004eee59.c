
/* ==== FUN_004eee59 @ 004eee59 ==== 
 * signature: undefined __stdcall FUN_004eee59(byte * param_1, size_t param_2, int * param_3)
 * body: 004eee59-004eeea8
 */

void FUN_004eee59(byte *param_1,size_t param_2,int *param_3)

{
  if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
    if ((int)param_2 < 0) {
      param_2 = 0;
    }
    *(undefined2 *)(*param_3 + 0x20) = 0;
    *(undefined2 *)(*param_3 + 0x22) = *(undefined2 *)(*param_3 + 0x3c);
    FUN_004ef9fd(param_1,param_2,param_3,(undefined4 *)0x0,0);
    *(undefined2 *)(*param_3 + 0x20) = *(undefined2 *)(*param_3 + 0x3c);
    *(undefined2 *)(*param_3 + 0x22) = *(undefined2 *)(*param_3 + 0x3c);
  }
  return;
}


