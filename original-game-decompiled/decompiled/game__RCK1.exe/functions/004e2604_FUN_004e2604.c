
/* ==== FUN_004e2604 @ 004e2604 ==== 
 * signature: uint __cdecl FUN_004e2604(int param_1, int param_2)
 * body: 004e2604-004e2634
 */

uint __cdecl FUN_004e2604(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(*(int *)(param_1 + 4) + 4) & 0xffffff;
  uVar1 = *(uint *)(*(int *)(param_2 + 4) + 4) & 0xffffff;
  if (uVar2 < uVar1) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (uint)(uVar1 < uVar2);
  }
  return uVar1;
}


