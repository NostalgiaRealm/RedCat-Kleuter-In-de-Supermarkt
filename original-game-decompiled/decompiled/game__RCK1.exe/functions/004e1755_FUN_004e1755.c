
/* ==== FUN_004e1755 @ 004e1755 ==== 
 * signature: undefined __stdcall FUN_004e1755(short param_1)
 * body: 004e1755-004e17aa
 */

void FUN_004e1755(short param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = DAT_0052bfb8;
  FUN_004e2b28(param_1);
  if (*DAT_00538714 == 0) {
    if (DAT_0052bfb8 == iVar2) {
      iVar2 = 0;
    }
    uVar1 = FUN_004e2635(param_1,0);
    if ((short)uVar1 == 0) {
      FUN_004e2502((undefined *)0x0,FUN_004e1599,0);
      FUN_004e16e0();
    }
    if (iVar2 != 0) {
      DAT_0052bfb8 = iVar2;
    }
  }
  return;
}


