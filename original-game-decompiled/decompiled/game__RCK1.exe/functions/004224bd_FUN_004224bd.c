
/* ==== FUN_004224bd @ 004224bd ==== 
 * signature: int __stdcall FUN_004224bd(int * param_1)
 * body: 004224bd-00422509
 */

int FUN_004224bd(int *param_1)

{
  int iVar1;
  undefined4 local_18;
  int *local_14;
  undefined4 local_10;
  int local_c [2];
  
  FUN_00456bbe(*(undefined4 **)((int)param_1 + 10),local_c);
  local_14 = local_c;
  local_18 = 399;
  local_10 = 1;
  *(undefined4 **)((int)param_1 + 10) = &local_18;
  iVar1 = FUN_00422425(param_1);
  *(int *)((int)param_1 + 0x1a) = iVar1;
  FUN_0045672b(local_c);
  return iVar1;
}


