
/* ==== FUN_0043ccfb @ 0043ccfb ==== 
 * signature: undefined4 __stdcall FUN_0043ccfb(undefined4 * param_1)
 * body: 0043ccfb-0043cd96
 */

undefined4 FUN_0043ccfb(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int local_14;
  undefined4 *local_10;
  int *local_c;
  int local_8;
  
  local_14 = DAT_00528ae4;
  uVar2 = 0;
  local_c = (int *)0x0;
  local_8 = 0;
  local_10 = (undefined4 *)0x0;
  FUN_0043cc27(&local_14,(uint *)&local_c);
  iVar1 = FUN_0043cc80(&local_8,(uint *)&local_10);
  if (iVar1 != 0) {
    puVar3 = local_10;
    for (iVar1 = 7; puVar3 = puVar3 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *param_1;
      param_1 = param_1 + 1;
    }
    *local_10 = 0;
    if (local_c != (int *)0x0) {
      *local_c = local_8;
    }
    DAT_00528ae4 = local_8;
    if (DAT_00528adc == 0) {
      DAT_00528adc = local_8;
    }
    uVar2 = 1;
  }
  FUN_0043cc53(&local_8,(int *)&local_10);
  FUN_0043cc53(&local_14,(int *)&local_c);
  return uVar2;
}


