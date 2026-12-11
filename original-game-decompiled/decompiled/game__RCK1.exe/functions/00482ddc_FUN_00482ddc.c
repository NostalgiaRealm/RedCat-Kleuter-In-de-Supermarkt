
/* ==== FUN_00482ddc @ 00482ddc ==== 
 * signature: undefined __stdcall FUN_00482ddc(byte * param_1, byte * param_2)
 * body: 00482ddc-00482e2f
 */

void FUN_00482ddc(byte *param_1,byte *param_2)

{
  bool bVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*param_1 != 0) {
    bVar1 = FUN_00462fdf(param_1,(double *)&local_c);
    if (bVar1) {
      if ((1 << (*param_2 & 0x1f) & 0x262U) != 0) {
        FUN_004834fe(*(int *)param_2,*(uint **)(param_2 + 4));
        param_2[0] = 2;
        param_2[1] = 0;
        param_2[2] = 0;
        param_2[3] = 0;
      }
      FUN_00482e4f(local_c,local_8,(undefined4 *)param_2);
    }
  }
  return;
}


