
/* ==== FUN_00473fff @ 00473fff ==== 
 * signature: short __stdcall FUN_00473fff(int * param_1, uint * param_2)
 * body: 00473fff-0047407a
 */

short FUN_00473fff(int *param_1,uint *param_2)

{
  short sVar1;
  uint local_c [2];
  
  local_c[0] = FUN_0050506e(param_2);
  param_1[4] = param_1[4] + local_c[0] + 4;
  if (*param_1 == 0) {
    sVar1 = 0;
  }
  else {
    sVar1 = FUN_004262c7(*param_1,local_c,4);
    local_c[0] = FUN_0050489d(local_c[0]);
    if (sVar1 == 0) {
      FUN_005050ac(param_2);
      sVar1 = FUN_004262c7(*param_1,*param_2,local_c[0]);
      FUN_005050d2(param_2);
    }
  }
  return sVar1;
}


