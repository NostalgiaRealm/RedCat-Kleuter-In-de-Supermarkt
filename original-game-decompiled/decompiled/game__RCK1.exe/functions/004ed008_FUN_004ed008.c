
/* ==== FUN_004ed008 @ 004ed008 ==== 
 * signature: undefined __stdcall FUN_004ed008(void)
 * body: 004ed008-004ed026
 */

void FUN_004ed008(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_005372f8;
  do {
    if ((uint *)*puVar1 != (uint *)0x0) {
      FUN_004ed08c((uint *)*puVar1);
    }
    puVar1 = puVar1 + 2;
  } while (puVar1 < &DAT_00537318);
  return;
}


