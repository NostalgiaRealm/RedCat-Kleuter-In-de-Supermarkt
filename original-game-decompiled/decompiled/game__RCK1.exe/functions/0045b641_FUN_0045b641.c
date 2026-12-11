
/* ==== FUN_0045b641 @ 0045b641 ==== 
 * signature: undefined __stdcall FUN_0045b641(undefined4 * param_1)
 * body: 0045b641-0045b687
 */

void FUN_0045b641(undefined4 *param_1)

{
  uint *puVar1;
  
  puVar1 = FUN_0045e46b(param_1,0x5657544c,*(int *)(DAT_0052e5d8 + 8));
  DAT_0052f748 = FUN_00426f30((int)param_1);
  if (puVar1 != (uint *)0x0) {
    FUN_004c12b2(puVar1);
    FUN_0050472d(puVar1);
  }
  DAT_0052f748 = 0;
  return;
}


