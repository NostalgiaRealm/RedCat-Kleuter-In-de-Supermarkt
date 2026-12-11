
/* ==== FUN_004251c8 @ 004251c8 ==== 
 * signature: undefined __stdcall FUN_004251c8(int param_1, int param_2)
 * body: 004251c8-004251e7
 */

void FUN_004251c8(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0042645d(param_1,0);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) - ((param_2 + 1U & 0xfffffffe) + 8);
  *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) | 1;
  return;
}


