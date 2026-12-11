
/* ==== FUN_004095c9 @ 004095c9 ==== 
 * signature: undefined __stdcall FUN_004095c9(void)
 * body: 004095c9-004095e3
 */

void FUN_004095c9(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00413884;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_0040a8c0((undefined *)puVar2);
    puVar2 = puVar1;
  }
  return;
}


