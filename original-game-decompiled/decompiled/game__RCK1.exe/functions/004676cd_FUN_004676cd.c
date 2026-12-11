
/* ==== FUN_004676cd @ 004676cd ==== 
 * signature: undefined __stdcall FUN_004676cd(void)
 * body: 004676cd-004676fa
 */

void FUN_004676cd(void)

{
  short sVar1;
  short sVar2;
  
  sVar1 = 0;
  do {
    sVar2 = sVar1 + 1;
    (&DAT_00538200)[sVar1] = 0;
    (&DAT_00538180)[sVar1] = 0xffff;
    (&DAT_00538080)[sVar1] = 0xffffffff;
    sVar1 = sVar2;
  } while (sVar2 < 0x40);
  return;
}


