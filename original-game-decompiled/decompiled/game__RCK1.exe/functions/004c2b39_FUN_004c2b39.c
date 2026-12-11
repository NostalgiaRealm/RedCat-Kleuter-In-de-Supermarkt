
/* ==== FUN_004c2b39 @ 004c2b39 ==== 
 * signature: BOOL __stdcall FUN_004c2b39(LPPRINTDLGA param_1)
 * body: 004c2b39-004c2b82
 */

BOOL FUN_004c2b39(LPPRINTDLGA param_1)

{
  bool bVar1;
  bool bVar2;
  short sVar3;
  uint uVar4;
  undefined3 extraout_var;
  BOOL BVar5;
  
  bVar1 = false;
  uVar4 = FUN_0040d06f();
  bVar2 = FUN_00467c5e((char)uVar4);
  if (CONCAT31(extraout_var,bVar2) != 0) {
    sVar3 = FUN_00467c94();
    if (sVar3 != -1) {
      bVar1 = true;
      FUN_0040d0a9((char)sVar3);
    }
  }
  BVar5 = PrintDlgA(param_1);
  if (bVar1) {
    FUN_0040d0a9((char)uVar4);
  }
  return BVar5;
}


