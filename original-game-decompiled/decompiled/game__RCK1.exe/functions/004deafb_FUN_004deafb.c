
/* ==== FUN_004deafb @ 004deafb ==== 
 * signature: undefined __stdcall FUN_004deafb(undefined4 param_1)
 * body: 004deafb-004deb37
 */

void FUN_004deafb(undefined4 param_1)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = *(int *)(DAT_00537970 + 0x68);
  if (iVar1 != 0) {
    local_4 = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 4) = 0;
  }
  FUN_004dea92(param_1);
  if (*(int *)(DAT_00537970 + 0x68) != 0) {
    *(undefined4 *)(*(int *)(DAT_00537970 + 0x68) + 4) = local_4;
  }
  return;
}


