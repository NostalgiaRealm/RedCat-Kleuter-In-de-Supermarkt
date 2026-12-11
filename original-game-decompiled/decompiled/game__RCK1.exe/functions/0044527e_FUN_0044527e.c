
/* ==== FUN_0044527e @ 0044527e ==== 
 * signature: undefined __stdcall FUN_0044527e(int * param_1)
 * body: 0044527e-004452d5
 */

void FUN_0044527e(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined *local_4;
  
  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 0x3a);
  if (*(char *)(iVar1 + 6) != '\0') {
    if (*(uint **)(iVar1 + 0x7e) != (uint *)0x0) {
      FUN_005050d2(*(uint **)(iVar1 + 0x7e));
    }
    if (iVar2 != 0) {
      FUN_004dda4b(&local_4);
      FUN_004e006e(DAT_00532b4e);
      FUN_00505d64();
      FUN_004e006e(local_4);
    }
  }
  return;
}


