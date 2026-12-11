
/* ==== FUN_0048b486 @ 0048b486 ==== 
 * signature: undefined __stdcall FUN_0048b486(void)
 * body: 0048b486-0048b4cb
 */

void FUN_0048b486(void)

{
  undefined4 uVar1;
  ushort *puVar2;
  byte local_108 [264];
  
  FUN_00497951(local_108);
  uVar1 = FUN_0048311e(local_108);
  puVar2 = FUN_004731d9(DAT_00535d1a,0x95,'\x01',(ushort *)0x0);
  if (puVar2 != (ushort *)0x0) {
    puVar2[0] = 1;
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + 2) = uVar1;
  }
  return;
}


