
/* ==== FUN_0050ccb0 @ 0050ccb0 ==== 
 * signature: undefined4 __stdcall FUN_0050ccb0(LPCVOID param_1)
 * body: 0050ccb0-0050ccd6
 */

undefined4 FUN_0050ccb0(LPCVOID param_1)

{
  undefined4 uVar1;
  
  if (*(short *)((int)param_1 + 0x20) != -0x4153) {
    FUN_0050f4f0(0,10);
    return 0;
  }
  uVar1 = FUN_0050cce0(param_1);
  return uVar1;
}


