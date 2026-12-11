
/* ==== FUN_0050ce30 @ 0050ce30 ==== 
 * signature: undefined4 __fastcall FUN_0050ce30(FARPROC param_1)
 * body: 0050ce30-0050ce58
 */

undefined4 __fastcall FUN_0050ce30(FARPROC param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = FUN_0050e5d0(param_1,0x5c,0x102);
  if ((CONCAT31(extraout_var,bVar1) != 0) && (*(short *)(param_1 + 0x20) == -0x4153)) {
    return 1;
  }
  return 0;
}


