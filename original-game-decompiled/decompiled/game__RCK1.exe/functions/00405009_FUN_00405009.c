
/* ==== FUN_00405009 @ 00405009 ==== 
 * signature: undefined __stdcall FUN_00405009(int param_1)
 * body: 00405009-0040502d
 */

void FUN_00405009(int param_1)

{
  uint *puVar1;
  
  puVar1 = *(uint **)(param_1 + 4);
  if (puVar1 != (uint *)0x0) {
    FUN_005050ac(puVar1);
    FUN_004040f0(*puVar1);
    FUN_0050472d(puVar1);
  }
  return;
}


