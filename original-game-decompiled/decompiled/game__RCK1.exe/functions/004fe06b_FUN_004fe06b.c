
/* ==== FUN_004fe06b @ 004fe06b ==== 
 * signature: undefined4 __stdcall FUN_004fe06b(HWND param_1)
 * body: 004fe06b-004fe0fb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004fe06b(HWND param_1)

{
  byte *pbVar1;
  bool bVar2;
  undefined3 extraout_var;
  tagPAINTSTRUCT local_48;
  int local_8;
  
  bVar2 = FUN_0043fbce(param_1,&local_8,(undefined2 *)0x0);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    return 0;
  }
  if (local_8 == DAT_0052c3ec) {
    DAT_00537858._1_1_ = DAT_00537858._1_1_ | 1;
  }
  else {
    FUN_004fdf48(param_1,local_8);
    DAT_0052c418 = DAT_0052c418 + 1;
    BeginPaint(param_1,&local_48);
    EndPaint(param_1,&local_48);
    DAT_0052c418 = DAT_0052c418 + -1;
    if (DAT_0052c404 == local_8) {
      return 1;
    }
    pbVar1 = (byte *)(**(int **)(local_8 + 0x82) + 0x15);
    *pbVar1 = *pbVar1 | 1;
  }
  DAT_0053832e._0_1_ = (byte)DAT_0053832e | 0x40;
  _DAT_00529134 = 0xffff;
  return 1;
}


