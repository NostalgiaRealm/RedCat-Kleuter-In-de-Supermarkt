
/* ==== FUN_004c6a75 @ 004c6a75 ==== 
 * signature: undefined __stdcall FUN_004c6a75(void)
 * body: 004c6a75-004c6ab9
 */

void FUN_004c6a75(void)

{
  HGDIOBJ ho;
  short sVar1;
  
  sVar1 = 0;
  do {
    ho = (HGDIOBJ)(&DAT_00537b50)[sVar1];
    if (ho != (HGDIOBJ)0x0) {
      DeleteObject(ho);
      (&DAT_00537b50)[sVar1] = 0;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 5);
  if (DAT_0052b5b4 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0052b5b4);
    DAT_0052b5b4 = (HGDIOBJ)0x0;
  }
  return;
}


