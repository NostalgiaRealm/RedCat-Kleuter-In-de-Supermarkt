
/* ==== FUN_004179ab @ 004179ab ==== 
 * signature: undefined4 __stdcall FUN_004179ab(undefined4 param_1, short param_2)
 * body: 004179ab-004179d7
 */

undefined4 FUN_004179ab(undefined4 param_1,short param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  
  bVar1 = FUN_00417985(param_1,param_2);
  uVar2 = 1;
  if (CONCAT31(extraout_var,bVar1) == 0) {
    uVar2 = FUN_00417f0d(param_1,0x1d,(int)param_2,0);
  }
  return uVar2;
}


