
/* ==== FUN_0042520e @ 0042520e ==== 
 * signature: undefined __stdcall FUN_0042520e(int param_1, int param_2)
 * body: 0042520e-00425241
 */

void FUN_0042520e(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0042645d(param_1,param_2);
  FUN_004251e8(puVar1);
  if (2 < param_2) {
    puVar1[4] = *(undefined4 *)(*(int *)(param_1 + 0x16) + 0x14);
    *(int *)(*(int *)(param_1 + 0x16) + 0x14) = param_2;
  }
  return;
}


