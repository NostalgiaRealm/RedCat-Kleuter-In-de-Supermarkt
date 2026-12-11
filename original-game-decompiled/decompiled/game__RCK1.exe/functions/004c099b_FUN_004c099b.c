
/* ==== FUN_004c099b @ 004c099b ==== 
 * signature: undefined __stdcall FUN_004c099b(void)
 * body: 004c099b-004c0a10
 */

void FUN_004c099b(void)

{
  undefined1 *puVar1;
  
  DAT_00536558 = (undefined4 *)FUN_00504cda(0xc);
  if (DAT_00536558 != (undefined4 *)0x0) {
    DAT_0052b3cc = 1;
    puVar1 = (undefined1 *)*DAT_00536558;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[3] = 1;
    puVar1[2] = 0;
    puVar1[5] = 0;
    puVar1[6] = 8;
    puVar1[4] = 0;
    puVar1[6] = DAT_00534890;
    *(undefined4 *)(puVar1 + 8) = 0;
    if ((DAT_00534894 & 4) != 0) {
      *(undefined4 *)(puVar1 + 8) = 1;
    }
    if ((DAT_00534894 & 0x10) != 0) {
      puVar1[10] = puVar1[10] | 1;
    }
    if ((DAT_00534894 & 2) != 0) {
      puVar1[2] = 1;
    }
    if ((DAT_00534894 & 1) == 0) {
      puVar1[3] = 0;
    }
  }
  return;
}


