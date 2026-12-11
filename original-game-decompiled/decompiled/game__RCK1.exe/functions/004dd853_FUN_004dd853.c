
/* ==== FUN_004dd853 @ 004dd853 ==== 
 * signature: undefined4 __stdcall FUN_004dd853(short * param_1, short * param_2, short param_3)
 * body: 004dd853-004dd8b1
 */

undefined4 FUN_004dd853(short *param_1,short *param_2,short param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (int)param_3;
  if ((((((int)*param_1 - (int)*param_2) / iVar2 != 0) ||
       (((int)param_1[1] - (int)param_2[1]) / iVar2 != 0)) ||
      (((int)param_1[2] - (int)param_2[2]) / iVar2 != 0)) ||
     (uVar1 = 1, ((int)param_1[3] - (int)param_2[3]) / iVar2 != 0)) {
    uVar1 = 0;
  }
  return uVar1;
}


