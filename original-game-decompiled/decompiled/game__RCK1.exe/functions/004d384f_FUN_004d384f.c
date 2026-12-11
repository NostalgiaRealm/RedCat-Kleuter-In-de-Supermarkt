
/* ==== FUN_004d384f @ 004d384f ==== 
 * signature: undefined __stdcall FUN_004d384f(void)
 * body: 004d384f-004d39f8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d384f(void)

{
  uint *puVar1;
  
  FUN_004d60ea();
  if (DAT_0052bdd4 != (uint *)0x0) {
    FUN_00429cd6(DAT_0052bdd4);
    DAT_0052bdd4 = (uint *)0x0;
  }
  if (DAT_0052bdd8 != (uint *)0x0) {
    FUN_00429cd6(DAT_0052bdd8);
    DAT_0052bdd8 = (uint *)0x0;
  }
  if (DAT_0052bddc != (uint *)0x0) {
    FUN_00429cd6(DAT_0052bddc);
    DAT_0052bddc = (uint *)0x0;
  }
  if (DAT_0052bde0 != (uint *)0x0) {
    FUN_00429cd6(DAT_0052bde0);
    DAT_0052bde0 = (uint *)0x0;
  }
  FUN_004d3640(&DAT_0052b910,&DAT_0052b90c);
  FUN_004d3640((undefined4 *)&DAT_0052b54c,&DAT_0052b550);
  FUN_004d3640((undefined4 *)&DAT_0052b554,&DAT_0052b558);
  FUN_004d3640((undefined4 *)&DAT_0052b55c,&DAT_0052b560);
  if (DAT_0052b534 != (HGLOBAL)0x0) {
    GlobalUnlock(DAT_0052b534);
    FUN_004a95e3(DAT_0052b534);
    DAT_0052b534 = (HGLOBAL)0x0;
    DAT_0052b530 = 0;
    DAT_0052b538 = 0;
  }
  if (DAT_0052b528 != (HGLOBAL)0x0) {
    GlobalUnlock(DAT_0052b528);
    FUN_004a95e3(DAT_0052b528);
    DAT_0052b528 = (HGLOBAL)0x0;
    DAT_0052b524 = 0;
    DAT_0052b52c = 0;
  }
  if (DAT_0052b568 != (HGLOBAL)0x0) {
    GlobalUnlock(DAT_0052b568);
    FUN_004a95e3(DAT_0052b568);
    _DAT_0052b564 = 0;
    DAT_0052b568 = (HGLOBAL)0x0;
  }
  if (DAT_0052b56c != (HGLOBAL)0x0) {
    GlobalUnlock(DAT_0052b56c);
    FUN_004a95e3(DAT_0052b56c);
    DAT_0052b56c = (HGLOBAL)0x0;
  }
  FUN_004d03be();
  FUN_004d5733();
  FUN_004d24d6();
  FUN_004ca1cf();
  if (DAT_0052b520 != (HDC)0x0) {
    DeleteDC(DAT_0052b520);
    DAT_0052b520 = (HDC)0x0;
  }
  if (DAT_005297a4 != (HDC)0x0) {
    DeleteDC(DAT_005297a4);
    DAT_005297a4 = (HDC)0x0;
  }
  puVar1 = DAT_00528780;
  if (DAT_00528780 != (uint *)0x0) {
    DAT_00528780 = (uint *)0x0;
    FUN_0042a524(puVar1);
  }
  FUN_00429911();
  return;
}


