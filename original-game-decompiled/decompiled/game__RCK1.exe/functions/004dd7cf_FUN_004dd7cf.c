
/* ==== FUN_004dd7cf @ 004dd7cf ==== 
 * signature: undefined __stdcall FUN_004dd7cf(int param_1)
 * body: 004dd7cf-004dd816
 */

void FUN_004dd7cf(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = (uint *)0x0;
  puVar2 = *(uint **)(*(int *)*DAT_005385b0 + 0xc);
  while( true ) {
    if (puVar2 == (uint *)0x0) {
      return;
    }
    if (((undefined4 *)*puVar2)[1] == param_1) break;
    puVar1 = puVar2;
    puVar2 = *(uint **)*puVar2;
  }
  if (puVar1 == (uint *)0x0) {
    *(undefined4 *)(*(int *)*DAT_005385b0 + 0xc) = *(undefined4 *)*puVar2;
  }
  else {
    *(undefined4 *)*puVar1 = *(undefined4 *)*puVar2;
  }
  FUN_004a8dbe(puVar2);
  return;
}


