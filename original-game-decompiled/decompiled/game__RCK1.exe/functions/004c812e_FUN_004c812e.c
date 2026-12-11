
/* ==== FUN_004c812e @ 004c812e ==== 
 * signature: undefined * __stdcall FUN_004c812e(int param_1)
 * body: 004c812e-004c81ad
 */

undefined * FUN_004c812e(int param_1)

{
  short sVar1;
  int iVar2;
  code *pcVar3;
  
  sVar1 = *(short *)(param_1 + 0x20);
  if (sVar1 == 1) {
    pcVar3 = FUN_004a8710;
  }
  else if (sVar1 == 2) {
    pcVar3 = FUN_004a8760;
  }
  else if (sVar1 == 4) {
    pcVar3 = FUN_004a87b2;
  }
  else if (sVar1 == 8) {
    pcVar3 = FUN_004a8804;
  }
  else if (sVar1 == 0x10) {
    pcVar3 = FUN_004a8845;
  }
  else if (sVar1 == 0x20) {
    pcVar3 = FUN_004a8882;
  }
  else {
    pcVar3 = (code *)0x0;
  }
  if (pcVar3 != (code *)0x0) {
    if ((sVar1 < 0x10) && (iVar2 = FUN_004c808e(param_1), iVar2 == 0)) {
      pcVar3 = (code *)0x0;
    }
    if (pcVar3 != (code *)0x0) {
      return pcVar3;
    }
  }
  FUN_004e2d5b();
  return (undefined *)0x0;
}


