
/* ==== FUN_0045e268 @ 0045e268 ==== 
 * signature: undefined __stdcall FUN_0045e268(int param_1, undefined4 * param_2)
 * body: 0045e268-0045e2e0
 */

void FUN_0045e268(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  int aiStackY_2001c [32761];
  int local_1c [6];
  
  uVar2 = FUN_00427fc0((int)param_2);
  if ((char)uVar2 == '\0') {
    sVar3 = 0;
    iVar1 = *(int *)(param_1 + 4);
    if (0 < iVar1) {
      FUN_00417f67(param_1,0xd,local_1c,0);
      while (local_1c[0] != 0) {
        sVar3 = sVar3 + 1;
        DAT_0052f748 = FUN_0045e329(param_2,local_1c[0],iVar1);
        local_1c[0] = local_1c[sVar3];
      }
      DAT_0052f748 = FUN_0045e329(param_2,0x5448554d,iVar1);
      DAT_0052f748 = FUN_00425957((int)param_2,iVar1);
    }
  }
  return;
}


