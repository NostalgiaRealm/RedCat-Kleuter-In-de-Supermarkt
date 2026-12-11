
/* ==== FUN_004383e1 @ 004383e1 ==== 
 * signature: short __stdcall FUN_004383e1(undefined4 * param_1, undefined2 * param_2, int * param_3, undefined4 param_4, undefined1 * param_5)
 * body: 004383e1-00438477
 */

short FUN_004383e1(undefined4 *param_1,undefined2 *param_2,int *param_3,undefined4 param_4,
                  undefined1 *param_5)

{
  undefined1 uVar1;
  short sVar2;
  uint uVar3;
  
  uVar1 = FUN_004c0066(0);
  FUN_00505827();
  *param_1 = 0;
  *param_5 = 0;
  *param_2 = 0;
  sVar2 = FUN_004dce42(param_3);
  if (sVar2 == 0) {
    uVar3 = FUN_004dcb63(param_1);
    sVar2 = (short)uVar3;
    if (sVar2 == -1) {
      FUN_004143db();
      uVar3 = FUN_004dcb63(param_1);
      sVar2 = (short)uVar3;
    }
    FUN_004dce76();
  }
  FUN_004c0066(uVar1);
  return sVar2;
}


