
/* ==== FUN_004fa1b5 @ 004fa1b5 ==== 
 * signature: byte __stdcall FUN_004fa1b5(uint param_1)
 * body: 004fa1b5-004fa1f5
 */

byte FUN_004fa1b5(uint param_1)

{
  byte bVar1;
  int iVar2;
  
  if (((param_1 & 0x8000) == 0) || ((param_1 & 0x80000000) == 0)) {
    iVar2 = FUN_00417827(param_1);
    if ((iVar2 == 0) || (*(char *)(iVar2 + 0xe) != '\x0e')) {
      bVar1 = 1;
    }
    else {
      bVar1 = *(byte *)(iVar2 + 0x33) & 1;
    }
  }
  else {
    bVar1 = 1 - ((param_1 & 0x100) == 0);
  }
  return bVar1;
}


