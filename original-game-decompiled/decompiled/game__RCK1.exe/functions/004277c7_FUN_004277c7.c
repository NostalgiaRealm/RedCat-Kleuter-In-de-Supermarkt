
/* ==== FUN_004277c7 @ 004277c7 ==== 
 * signature: undefined __stdcall FUN_004277c7(undefined4 * param_1, int param_2, undefined2 param_3, undefined2 param_4)
 * body: 004277c7-00427851
 */

void FUN_004277c7(undefined4 *param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int aiStackY_2001c [32761];
  int local_1c [6];
  
  if ((param_1 != (undefined4 *)0x0) && ((param_1[2] == 0x4647444d || (param_1[2] == 0x46474443))))
  {
    sVar4 = 0;
    iVar2 = *(int *)param_1[0x27];
    FUN_00417f67(param_2,0xd,local_1c,0);
    while (local_1c[0] != 0) {
      iVar3 = FUN_0045dd0f(param_1,local_1c[0],*(int *)(param_2 + 4));
      if (((-1 < iVar3) && (iVar3 < *(int *)((int)param_1 + 0x8e))) && (iVar2 != 0)) {
        puVar1 = (undefined2 *)(iVar3 * 10 + iVar2);
        *puVar1 = param_3;
        puVar1[1] = param_4;
      }
      sVar4 = sVar4 + 1;
      local_1c[0] = local_1c[sVar4];
    }
  }
  return;
}


