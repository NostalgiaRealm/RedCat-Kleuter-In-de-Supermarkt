
/* ==== FUN_004f6dfb @ 004f6dfb ==== 
 * signature: undefined __stdcall FUN_004f6dfb(void)
 * body: 004f6dfb-004f6e3d
 */

void FUN_004f6dfb(void)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(DAT_0052e5d8 + 0xa03);
  if (*pcVar2 == '\0') {
    cVar1 = FUN_004f6366(DAT_0052c29c);
    *pcVar2 = cVar1;
  }
  if ((*(char *)(DAT_0052e5d8 + 0xa03) == '\0') && (*(char *)(DAT_0052e5d8 + 0x4f) == '\0')) {
    FUN_004f62f5(CONCAT22((short)((uint)DAT_0052e5d8 >> 0x10),DAT_0052c29c),'\0');
  }
  return;
}


