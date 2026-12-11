
/* ==== FUN_004b663e @ 004b663e ==== 
 * signature: int __stdcall FUN_004b663e(int param_1)
 * body: 004b663e-004b6694
 */

int FUN_004b663e(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  
  bVar1 = FUN_004b6510();
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if (0x4b < param_1) {
      if (param_1 < 0x4e) {
        return 0;
      }
      if (param_1 == 0x4e) {
        param_1 = 0;
      }
      else if (param_1 == 0x4f) {
        param_1 = 1;
      }
      else if ((0x4f < param_1) && (param_1 < 0x52)) {
        return 1;
      }
    }
    iVar2 = GetSystemMetrics(param_1);
  }
  else {
    iVar2 = (*DAT_00536148)(param_1);
  }
  return iVar2;
}


