
/* ==== FUN_004f4ac3 @ 004f4ac3 ==== 
 * signature: char __stdcall FUN_004f4ac3(void)
 * body: 004f4ac3-004f4b36
 */

char FUN_004f4ac3(void)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = FUN_00459283();
  cVar1 = '\0';
  if (DAT_0052c2c0 <= (int)uVar2) {
    DAT_0052c2c0 = uVar2 + 8;
    cVar1 = FUN_0049b7b3();
    if (*(char *)(DAT_0052e5d8 + 0x9e1) == '\0') {
      if (cVar1 == '\0') {
        *(undefined1 *)(DAT_0052e5d8 + 0x9e4) = 0;
      }
      else if (*(char *)(DAT_0052e5d8 + 0x9e3) == '\0') {
        *(undefined1 *)(DAT_0052e5d8 + 0x9e4) = 1;
      }
      else if (*(char *)(DAT_0052e5d8 + 0x9e4) != '\0') {
        cVar1 = '\0';
      }
      if (cVar1 != '\0') {
        DAT_0052f6d4 = 0;
      }
    }
    else {
      cVar1 = '\0';
    }
  }
  return cVar1;
}


