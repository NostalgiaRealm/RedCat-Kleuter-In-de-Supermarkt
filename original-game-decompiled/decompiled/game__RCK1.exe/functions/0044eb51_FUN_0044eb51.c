
/* ==== FUN_0044eb51 @ 0044eb51 ==== 
 * signature: undefined4 __stdcall FUN_0044eb51(int param_1, int * param_2, int * param_3)
 * body: 0044eb51-0044eb85
 */

undefined4 FUN_0044eb51(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  
  if (DAT_0052903c == 0) {
    uVar1 = 0x80040014;
  }
  else {
    uVar1 = 0x80040bc8;
    if (param_1 == 1) {
      uVar1 = FUN_0044ebae((int *)&DAT_00524dc0,param_2,0,param_3);
    }
  }
  return uVar1;
}


