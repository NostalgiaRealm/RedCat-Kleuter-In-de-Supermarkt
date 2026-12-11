
/* ==== FUN_004925db @ 004925db ==== 
 * signature: undefined __stdcall FUN_004925db(uint param_1, ushort param_2)
 * body: 004925db-00492621
 */

void FUN_004925db(uint param_1,ushort param_2)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  
  iVar2 = FUN_00417896(param_1);
  if (iVar2 != 0) {
    bVar1 = FUN_00417985(param_1,10);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      FUN_004032e8(DAT_0052f752,param_1);
    }
  }
  FUN_00417aea(param_1,param_2 | 1);
  FUN_0043549d(param_1);
  return;
}


