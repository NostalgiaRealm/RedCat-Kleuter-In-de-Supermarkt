
/* ==== FUN_0041475d @ 0041475d ==== 
 * signature: undefined __stdcall FUN_0041475d(undefined4 param_1)
 * body: 0041475d-004147bf
 */

void FUN_0041475d(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  if ((((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_0052e5d8 + 8))) &&
      (0xffff < param_1)) &&
     (param_1._2_2_ <=
      *(short *)(*(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                *DAT_0052b1c0))) {
    bVar1 = FUN_00417985(param_1,0);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      FUN_00417faa(param_1,0xf);
    }
  }
  return;
}


