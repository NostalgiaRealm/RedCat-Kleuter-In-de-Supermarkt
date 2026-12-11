
/* ==== FUN_004c03b3 @ 004c03b3 ==== 
 * signature: undefined __stdcall FUN_004c03b3(void)
 * body: 004c03b3-004c03ea
 */

void FUN_004c03b3(void)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_004b3009(DAT_00536554,0x44);
  if (puVar1 == (uint *)0x0) {
    DAT_00536449 = 0;
    DAT_00536448 = 0;
  }
  else {
    FUN_004b9cee((byte *)*puVar1,&DAT_00536448);
    FUN_00504cea(puVar1);
  }
  return;
}


