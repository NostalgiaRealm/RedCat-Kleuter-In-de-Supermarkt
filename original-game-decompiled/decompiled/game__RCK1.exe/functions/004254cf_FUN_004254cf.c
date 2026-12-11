
/* ==== FUN_004254cf @ 004254cf ==== 
 * signature: short __stdcall FUN_004254cf(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004254cf-0042550e
 */

short FUN_004254cf(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00425480(param_1);
  if (*(short *)(param_1 + 0x80) == 0) {
    iVar2 = FUN_0042645d(param_1,iVar1);
    *(undefined4 *)(iVar2 + 8) = param_2;
    *(undefined4 *)(iVar2 + 4) = param_3;
    FUN_00425449(param_1,iVar1);
  }
  return *(short *)(param_1 + 0x80);
}


