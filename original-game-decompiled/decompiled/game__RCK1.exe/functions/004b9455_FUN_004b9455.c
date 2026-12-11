
/* ==== FUN_004b9455 @ 004b9455 ==== 
 * signature: undefined __stdcall FUN_004b9455(undefined4 * param_1, short param_2, int * param_3)
 * body: 004b9455-004b94b2
 */

void FUN_004b9455(undefined4 *param_1,short param_2,int *param_3)

{
  short sVar1;
  size_t _Size;
  
  _Size = FUN_00504d10((int)param_1);
  if (((param_2 < 0) && (param_3 != (int *)0x0)) && (*(short *)(*param_3 + 0x1e) == 0x10)) {
    sVar1 = *(short *)(*param_3 + 0x20);
    if (sVar1 == 0x10) {
      FUN_004b9434((undefined2 *)*param_1,(int)_Size >> 1);
    }
    else if (sVar1 == 0x20) {
      FUN_004b9412((undefined4 *)*param_1,(int)_Size >> 2);
    }
  }
  else {
    _memset((void *)*param_1,0,_Size);
  }
  return;
}


