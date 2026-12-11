
/* ==== FUN_0045f2dd @ 0045f2dd ==== 
 * signature: undefined __stdcall FUN_0045f2dd(uint * param_1)
 * body: 0045f2dd-0045f323
 */

void FUN_0045f2dd(uint *param_1)

{
  uint uVar1;
  
  if (param_1 != (uint *)0x0) {
    if (*(uint **)(*param_1 + 4) != (uint *)0x0) {
      FUN_0050472d(*(uint **)(*param_1 + 4));
    }
    if (*(uint **)(*param_1 + 8) != (uint *)0x0) {
      FUN_004edbe3(*(uint **)(*param_1 + 8));
    }
    uVar1 = *(uint *)*param_1;
    if (uVar1 != 0) {
      FUN_00426bfe(uVar1);
      FUN_00426784(uVar1);
    }
    FUN_0050472d(param_1);
  }
  return;
}


