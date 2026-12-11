
/* ==== FUN_004fadcc @ 004fadcc ==== 
 * signature: undefined __stdcall FUN_004fadcc(int * param_1, short * param_2)
 * body: 004fadcc-004fadfd
 */

void FUN_004fadcc(int *param_1,short *param_2)

{
  FUN_00436cc6((int)*param_2,(int)param_2[1],param_1);
  *(short *)(*param_1 + 0x24) = param_2[2];
  *(short *)(*param_1 + 0x38) = param_2[3];
  return;
}


