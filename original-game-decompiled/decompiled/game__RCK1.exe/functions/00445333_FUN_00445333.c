
/* ==== FUN_00445333 @ 00445333 ==== 
 * signature: undefined __stdcall FUN_00445333(int * param_1, char param_2, int param_3)
 * body: 00445333-004453a9
 */

void FUN_00445333(int *param_1,char param_2,int param_3)

{
  bool bVar1;
  undefined4 local_10;
  short local_c [4];
  
  FUN_004dda4b(&local_10);
  FUN_0040384f(*(int *)(param_3 + 0xc),*(short **)(param_3 + 8),local_c);
  bVar1 = FUN_004453aa(param_1,(undefined4 *)local_c,param_3,*(int *)(param_3 + 4) == 1);
  if ((!bVar1) && (param_2 != '\0')) {
    FUN_00445587(param_1,local_c,param_3);
  }
  FUN_0044424a(param_1);
  if ((DAT_0052e5dc != '\0') && (*(char *)(*param_1 + 10) == '\0')) {
    FUN_004450be(param_1);
  }
  return;
}


