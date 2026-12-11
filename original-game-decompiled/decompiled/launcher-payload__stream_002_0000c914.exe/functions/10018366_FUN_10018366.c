
/* ==== FUN_10018366 @ 10018366 ==== 
 * signature: undefined __cdecl FUN_10018366(uint * param_1)
 * body: 10018366-100183cc;100183d6-10018428;10018435-10018461
 */

void __cdecl FUN_10018366(uint *param_1)

{
  int *piVar1;
  uint dwBytes;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001e4c0;
  pcStack_10 = FUN_1001aca0;
  local_14 = ExceptionList;
  if (DAT_10025c0c == 3) {
    ExceptionList = &local_14;
    if (param_1 <= DAT_10025c04) {
      ExceptionList = &local_14;
      FUN_1001944e(9);
      local_8 = 0;
      piVar1 = FUN_10019d2d(param_1);
      local_8 = 0xffffffff;
      FUN_100183cd();
      if (piVar1 != (int *)0x0) {
        ExceptionList = local_14;
        return;
      }
    }
  }
  else {
    ExceptionList = &local_14;
    if (DAT_10025c0c == 2) {
      if (param_1 == (uint *)0x0) {
        dwBytes = 0x10;
      }
      else {
        dwBytes = (int)param_1 + 0xfU & 0xfffffff0;
      }
      ExceptionList = &local_14;
      if (dwBytes <= DAT_1002447c) {
        ExceptionList = &local_14;
        FUN_1001944e(9);
        local_8 = 1;
        piVar1 = FUN_1001a7d0(dwBytes >> 4);
        local_8 = 0xffffffff;
        FUN_1001842c();
        if (piVar1 != (int *)0x0) {
          ExceptionList = local_14;
          return;
        }
      }
      goto LAB_10018445;
    }
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  dwBytes = (int)param_1 + 0xfU & 0xfffffff0;
LAB_10018445:
  HeapAlloc(DAT_10025c08,0,dwBytes);
  ExceptionList = local_14;
  return;
}


