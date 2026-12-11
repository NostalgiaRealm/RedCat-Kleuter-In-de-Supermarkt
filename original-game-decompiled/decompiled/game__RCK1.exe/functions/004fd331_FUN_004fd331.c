
/* ==== FUN_004fd331 @ 004fd331 ==== 
 * signature: int * __stdcall FUN_004fd331(short param_1, short param_2, int param_3)
 * body: 004fd331-004fd385
 */

int * FUN_004fd331(short param_1,short param_2,int param_3)

{
  int *piVar1;
  
  if (param_3 < 0) {
    param_3 = 0;
  }
  piVar1 = (int *)FUN_0050471d(param_2 * param_3 + (int)(short)(param_1 - param_2),3);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    *(undefined4 *)(*piVar1 + 8) = 0;
    *(int *)(*piVar1 + 0xc) = param_3;
    *(short *)(*piVar1 + 0x10) = param_1 - param_2;
    *(short *)(*piVar1 + 0x12) = param_2;
  }
  return piVar1;
}


