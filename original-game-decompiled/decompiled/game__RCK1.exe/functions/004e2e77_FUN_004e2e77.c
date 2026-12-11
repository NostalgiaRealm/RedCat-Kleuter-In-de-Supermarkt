
/* ==== FUN_004e2e77 @ 004e2e77 ==== 
 * signature: undefined __stdcall FUN_004e2e77(void)
 * body: 004e2e77-004e2ea6
 */

void FUN_004e2e77(void)

{
  short *psVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = DAT_0052bfb0;
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    psVar1 = (short *)((int)puVar3 + 0x8a);
    puVar3 = puVar2;
    if (0 < *psVar1) {
      FUN_004e1755(*psVar1);
    }
  }
  FUN_004107e7();
  FUN_004e0fe2();
  return;
}


