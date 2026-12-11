
/* ==== FUN_004d65ab @ 004d65ab ==== 
 * signature: undefined __stdcall FUN_004d65ab(undefined4 param_1, int * param_2)
 * body: 004d65ab-004d65ee
 */

void FUN_004d65ab(undefined4 param_1,int *param_2)

{
  if (*(short *)*param_2 == 2) {
    FUN_004d625e(param_1,0x10);
    FUN_004d63bb(2,(void *)*param_2);
    FUN_004d6370(8,(void *)(*param_2 + 0x14));
    FUN_004d63bb(6,(void *)(*param_2 + 0x20));
    FUN_004d62ef();
  }
  return;
}


