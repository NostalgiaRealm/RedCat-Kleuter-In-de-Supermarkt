
/* ==== FUN_004e58fa @ 004e58fa ==== 
 * signature: bool __stdcall FUN_004e58fa(undefined4 param_1)
 * body: 004e58fa-004e596b
 */

bool FUN_004e58fa(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  
  if ((((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_0052e5d8 + 8))) &&
      (0xffff < param_1)) &&
     ((param_1._2_2_ <=
       *(short *)(*(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                 *DAT_0052b1c0) &&
      (bVar1 = FUN_00417985(param_1,0), CONCAT31(extraout_var,bVar1) == 0)))) {
    iVar2 = FUN_00417f0d(param_1,0x2c,0,0);
    return iVar2 == 0;
  }
  return false;
}


