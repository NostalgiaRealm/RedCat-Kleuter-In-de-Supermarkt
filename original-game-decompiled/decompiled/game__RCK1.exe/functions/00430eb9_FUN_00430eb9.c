
/* ==== FUN_00430eb9 @ 00430eb9 ==== 
 * signature: undefined __stdcall FUN_00430eb9(undefined4 param_1)
 * body: 00430eb9-00430f48
 */

void FUN_00430eb9(undefined4 param_1)

{
  int iVar1;
  uint local_70 [10];
  undefined4 local_48 [4];
  undefined4 local_38;
  uint local_2c [8];
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00528460 == 0) {
    DAT_00528464 = FUN_0040da58();
    DAT_00528460 = 1;
  }
  if (DAT_00528464 != 0) {
    iVar1 = (*DAT_0052844c)(param_1);
    if (iVar1 != 0) {
      FUN_0040ba58(2,local_70,&local_c,&local_8);
      FUN_0046c66a(local_48);
      local_48[0] = local_c;
      local_38 = local_8;
      FUN_0050f820(local_2c,local_70);
      (*DAT_00528458)(iVar1,local_48);
      (*DAT_00528454)(param_1,iVar1);
    }
  }
  return;
}


