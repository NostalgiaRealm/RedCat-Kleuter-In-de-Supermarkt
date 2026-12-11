
/* ==== FUN_004b55e3 @ 004b55e3 ==== 
 * signature: bool __stdcall FUN_004b55e3(int param_1)
 * body: 004b55e3-004b5628
 */

bool FUN_004b55e3(int param_1)

{
  bool bVar1;
  int *piVar2;
  byte local_108 [264];
  
  piVar2 = (int *)(*(int *)(param_1 + 4) + 0x102c);
  FUN_004ba899((int *)*piVar2,local_108,0x104);
  bVar1 = FUN_004bb96e(local_108,*(short *)(*piVar2 + 4));
  return !bVar1;
}


