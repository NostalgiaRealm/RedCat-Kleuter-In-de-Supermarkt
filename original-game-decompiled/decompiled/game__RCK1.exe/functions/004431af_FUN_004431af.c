
/* ==== FUN_004431af @ 004431af ==== 
 * signature: undefined4 __stdcall FUN_004431af(int param_1)
 * body: 004431af-004431dd
 */

undefined4 FUN_004431af(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_004430f3(param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x2a);
    uVar3 = FUN_00505904();
    uVar2 = FUN_00444fd7(uVar2,uVar3);
  }
  return uVar2;
}


