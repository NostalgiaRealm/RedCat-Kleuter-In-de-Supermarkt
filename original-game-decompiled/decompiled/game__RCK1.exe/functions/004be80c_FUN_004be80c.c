
/* ==== FUN_004be80c @ 004be80c ==== 
 * signature: undefined4 __stdcall FUN_004be80c(int param_1)
 * body: 004be80c-004be83c
 */

undefined4 FUN_004be80c(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  
  sVar1 = *(short *)(param_1 + 0x34);
  if (sVar1 == 1) {
    uVar2 = 8;
  }
  else if (sVar1 == 2) {
    uVar2 = 9;
  }
  else if (sVar1 == 3) {
    uVar2 = 10;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


