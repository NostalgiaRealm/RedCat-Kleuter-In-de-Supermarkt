
/* ==== FUN_0047cfb2 @ 0047cfb2 ==== 
 * signature: uint __stdcall FUN_0047cfb2(undefined * * param_1)
 * body: 0047cfb2-0047cfd8
 */

uint FUN_0047cfb2(undefined **param_1)

{
  uint uVar1;
  
  if ((*param_1 == (undefined *)0x6) &&
     ((param_1 = (undefined **)**(int **)param_1[1], param_1 == &PTR_FUN_0052a2f8 ||
      (param_1 == &PTR_FUN_0052a328)))) {
    uVar1 = CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  else {
    uVar1 = (uint)param_1 & 0xffffff00;
  }
  return uVar1;
}


