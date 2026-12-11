
/* ==== FUN_00475129 @ 00475129 ==== 
 * signature: undefined __stdcall FUN_00475129(uint * param_1, int param_2, undefined4 param_3)
 * body: 00475129-0047516b
 */

void FUN_00475129(uint *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(*param_1 + 8);
  uVar2 = param_2 + 1U & 0xfffffffe;
  FUN_004fd590(param_1,uVar2 + iVar1);
  FUN_005050ac(param_1);
  FUN_00474dfa(param_3,*param_1 + iVar1,uVar2);
  FUN_005050d2(param_1);
  return;
}


