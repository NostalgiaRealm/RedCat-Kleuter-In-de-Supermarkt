
/* ==== FUN_004eede5 @ 004eede5 ==== 
 * signature: undefined __stdcall FUN_004eede5(uint * param_1)
 * body: 004eede5-004eee58
 */

void FUN_004eede5(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  
  if (param_1 != (uint *)0x0) {
    puVar2 = (uint *)FUN_004f3cfd((int *)param_1);
    if (puVar2 != (uint *)0x0) {
      if (*(uint **)(*puVar2 + 4) != (uint *)0x0) {
        FUN_004a8dbe(*(uint **)(*puVar2 + 4));
      }
      if (*(uint **)(*puVar2 + 8) != (uint *)0x0) {
        FUN_004a8dbe(*(uint **)(*puVar2 + 8));
      }
      puVar1 = *(uint **)(*puVar2 + 0x10);
      if (puVar1 != (uint *)0x0) {
        if (*(uint **)(*puVar1 + 4) != (uint *)0x0) {
          FUN_004a8dbe(*(uint **)(*puVar1 + 4));
        }
        FUN_004a8dbe(puVar1);
      }
      FUN_004a8dbe(puVar2);
    }
    if (*(uint **)(*param_1 + 0x3e) != (uint *)0x0) {
      FUN_004a8dbe(*(uint **)(*param_1 + 0x3e));
    }
    FUN_004a8dbe(param_1);
  }
  return;
}


