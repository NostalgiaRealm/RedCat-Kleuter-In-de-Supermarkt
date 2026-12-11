
/* ==== FUN_004bce7e @ 004bce7e ==== 
 * signature: undefined __stdcall FUN_004bce7e(void)
 * body: 004bce7e-004bceb4
 */

void FUN_004bce7e(void)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_004bc437();
  if (puVar1 != (uint *)0x0) {
    if ((*DAT_0052bef4 & 2) == 0) {
      FUN_004d796a((int *)puVar1,&DAT_00538360);
    }
    else {
      FUN_004d7983((int *)puVar1,DAT_0053835c);
    }
    FUN_004d77a1(puVar1);
  }
  return;
}


