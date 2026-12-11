
/* ==== FUN_004bb1f0 @ 004bb1f0 ==== 
 * signature: int __stdcall FUN_004bb1f0(int * param_1)
 * body: 004bb1f0-004bb217
 */

int FUN_004bb1f0(int *param_1)

{
  if (*param_1 != 0x50415448) {
    FUN_004bc169(param_1,(byte *)0x0,2,0x104);
  }
  return *(short *)((int)param_1 + 0xe) + 0x12 + (int)param_1;
}


