
/* ==== FUN_00421c35 @ 00421c35 ==== 
 * signature: undefined __stdcall FUN_00421c35(undefined4 param_1, int * param_2)
 * body: 00421c35-00421cae
 */

void FUN_00421c35(int param_1,int *param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  int *piVar2;
  
  if ((((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_0052e5d8 + 8))) &&
      (0xffff < param_1)) &&
     ((param_1._2_2_ <=
       *(short *)(*(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                 *DAT_0052b1c0) &&
      (bVar1 = FUN_00417985(param_1,0), CONCAT31(extraout_var,bVar1) == 0)))) {
    piVar2 = (int *)FUN_00417896(param_1);
    FUN_00421b80(piVar2,param_2);
    return;
  }
  FUN_004e0172((undefined2 *)param_2,0,0,0,0);
  return;
}


