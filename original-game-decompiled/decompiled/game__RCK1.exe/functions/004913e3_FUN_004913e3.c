
/* ==== FUN_004913e3 @ 004913e3 ==== 
 * signature: char __stdcall FUN_004913e3(void)
 * body: 004913e3-0049141c
 */

char FUN_004913e3(void)

{
  short sVar1;
  char cVar2;
  
  sVar1 = DAT_00535d44;
  cVar2 = FUN_004f4ac3();
  if (cVar2 != '\0') {
    DAT_00535d86 = 8;
    DAT_00535d8a = 1;
  }
  if (sVar1 != DAT_00535d44) {
    FUN_00483b0c(sVar1);
  }
  return cVar2;
}


