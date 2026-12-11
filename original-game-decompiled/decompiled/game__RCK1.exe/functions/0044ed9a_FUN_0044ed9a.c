
/* ==== FUN_0044ed9a @ 0044ed9a ==== 
 * signature: undefined4 __stdcall FUN_0044ed9a(int param_1, int * param_2)
 * body: 0044ed9a-0044edca
 */

undefined4 FUN_0044ed9a(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (DAT_0052903c == 0) {
    uVar1 = 0x80040014;
  }
  else {
    uVar1 = 0x80040bc8;
    if (param_1 == 1) {
      uVar1 = FUN_0044edef((int *)&DAT_00524dc0,param_2,(int *)0x0);
    }
  }
  return uVar1;
}


