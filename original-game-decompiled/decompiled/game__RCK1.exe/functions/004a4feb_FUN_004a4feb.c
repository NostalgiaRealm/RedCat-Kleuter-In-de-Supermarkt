
/* ==== FUN_004a4feb @ 004a4feb ==== 
 * signature: undefined4 __stdcall FUN_004a4feb(undefined4 * param_1)
 * body: 004a4feb-004a5029
 */

undefined4 FUN_004a4feb(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = &DAT_00533480;
  for (iVar2 = 0x46; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_1;
    param_1 = param_1 + 1;
    puVar3 = puVar3 + 1;
  }
  DAT_00535e04 = 0xffffffff;
  DAT_00535e00 = FUN_0045eefb(&DAT_00533480);
  if (DAT_00535e00 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    FUN_0045f0e9((int *)DAT_00535e00);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


