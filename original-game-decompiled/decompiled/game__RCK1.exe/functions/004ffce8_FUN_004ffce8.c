
/* ==== FUN_004ffce8 @ 004ffce8 ==== 
 * signature: undefined __stdcall FUN_004ffce8(void)
 * body: 004ffce8-004ffe29
 */

void FUN_004ffce8(void)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = (undefined *)*DAT_00538784;
  while (puVar2 != (undefined *)0x0) {
    puVar1 = *(undefined **)(puVar2 + 0x90);
    FUN_004ff1fc(puVar2);
    puVar2 = puVar1;
  }
  if ((uint *)*DAT_005385cc != (uint *)0x0) {
    FUN_004db6a0((uint *)*DAT_005385cc);
    *DAT_005385cc = 0;
  }
  if (DAT_0052c378 != (uint *)0x0) {
    FUN_004d89e6(DAT_0052c378);
    DAT_0052c378 = (uint *)0x0;
  }
  if (DAT_0052c37c != (uint *)0x0) {
    FUN_004d89e6(DAT_0052c37c);
    DAT_0052c37c = (uint *)0x0;
  }
  if (DAT_0052c3a8 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0052c3a8);
  }
  if (DAT_0052c390 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0052c390);
  }
  if (DAT_0052c394 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0052c394);
  }
  if (DAT_0052c398 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0052c398);
  }
  if (DAT_0052c39c != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0052c39c);
  }
  if (DAT_0052c3a0 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0052c3a0);
  }
  if (DAT_0052c3a4 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0052c3a4);
  }
  if (DAT_0052c3ac != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0052c3ac);
  }
  if (DAT_0052c384 != (HGDIOBJ)0x0) {
    FUN_004c7104(DAT_0052c384);
  }
  if (DAT_0052c388 != (HGDIOBJ)0x0) {
    FUN_004c7104(DAT_0052c388);
  }
  if (DAT_0052c38c != (HGDIOBJ)0x0) {
    FUN_004c7104(DAT_0052c38c);
  }
  return;
}


