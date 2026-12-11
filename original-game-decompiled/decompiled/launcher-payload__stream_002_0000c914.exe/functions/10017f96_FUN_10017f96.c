
/* ==== FUN_10017f96 @ 10017f96 ==== 
 * signature: undefined __cdecl FUN_10017f96(undefined * param_1)
 * body: 10017f96-10017fff;10018009-10018057;10018061-1001807e
 */

void __cdecl FUN_10017f96(undefined *param_1)

{
  uint *puVar1;
  int local_2c;
  uint *local_28;
  uint local_24;
  uint *local_20;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001e4a8;
  pcStack_10 = FUN_1001aca0;
  local_14 = ExceptionList;
  if (param_1 == (undefined *)0x0) {
    return;
  }
  if (DAT_10025c0c == 3) {
    ExceptionList = &local_14;
    FUN_1001944e(9);
    local_8 = 0;
    local_20 = (uint *)FUN_100199d9((int)param_1);
    if (local_20 != (uint *)0x0) {
      FUN_10019a04(local_20,(int)param_1);
    }
    local_8 = 0xffffffff;
    FUN_10018000();
    puVar1 = local_20;
  }
  else {
    ExceptionList = &local_14;
    if (DAT_10025c0c != 2) goto LAB_10018062;
    ExceptionList = &local_14;
    FUN_1001944e(9);
    local_8 = 1;
    local_28 = (uint *)FUN_1001a734(param_1,&local_2c,&local_24);
    if (local_28 != (uint *)0x0) {
      FUN_1001a78b(local_2c,local_24,(byte *)local_28);
    }
    local_8 = 0xffffffff;
    FUN_10018058();
    puVar1 = local_28;
  }
  if (puVar1 != (uint *)0x0) {
    ExceptionList = local_14;
    return;
  }
LAB_10018062:
  HeapFree(DAT_10025c08,0,param_1);
  ExceptionList = local_14;
  return;
}


