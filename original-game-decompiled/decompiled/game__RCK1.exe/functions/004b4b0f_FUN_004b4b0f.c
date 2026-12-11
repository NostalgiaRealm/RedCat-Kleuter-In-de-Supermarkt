
/* ==== FUN_004b4b0f @ 004b4b0f ==== 
 * signature: undefined1 __stdcall FUN_004b4b0f(void)
 * body: 004b4b0f-004b4b58
 */

undefined1 FUN_004b4b0f(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  short sVar4;
  
  uVar3 = 0;
  cVar1 = FUN_0045d684((int)DAT_0052e5d8);
  if (cVar1 == '\0') {
    sVar4 = 1;
    if (0 < *(short *)(*(int *)*DAT_0052e5d8 + 8)) {
      do {
        uVar2 = FUN_004177ba(sVar4);
        if ((char)uVar2 != '\0') goto LAB_004b4b52;
        sVar4 = sVar4 + 1;
      } while (sVar4 <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
    }
  }
  else {
LAB_004b4b52:
    uVar3 = 1;
  }
  return uVar3;
}


