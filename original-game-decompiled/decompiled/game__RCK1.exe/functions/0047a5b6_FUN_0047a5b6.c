
/* ==== FUN_0047a5b6 @ 0047a5b6 ==== 
 * signature: uint __stdcall FUN_0047a5b6(undefined * * param_1)
 * body: 0047a5b6-0047a5f1
 */

uint FUN_0047a5b6(undefined **param_1)

{
  uint uVar1;
  
  if ((*param_1 == (undefined *)0x6) &&
     ((((param_1 = (undefined **)**(int **)param_1[1], param_1 == &PTR_FUN_0052a1f8 ||
        (param_1 == &PTR_FUN_0052a228)) || (param_1 == &PTR_FUN_0052a290)) ||
      ((param_1 == &PTR_FUN_0052a2c8 || (param_1 == &PTR_FUN_0052a258)))))) {
    uVar1 = CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  else {
    uVar1 = (uint)param_1 & 0xffffff00;
  }
  return uVar1;
}


