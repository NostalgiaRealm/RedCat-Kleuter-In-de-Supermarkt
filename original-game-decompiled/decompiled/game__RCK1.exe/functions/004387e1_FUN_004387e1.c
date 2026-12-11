
/* ==== FUN_004387e1 @ 004387e1 ==== 
 * signature: char __stdcall FUN_004387e1(char param_1)
 * body: 004387e1-0043883d
 */

char FUN_004387e1(char param_1)

{
  char cVar1;
  short sVar2;
  char cVar3;
  short local_14;
  char local_12;
  byte local_5;
  
  cVar3 = '\x01' - (DAT_005336d4 == '\0');
  cVar1 = FUN_00459271(8,&local_14);
  if ((cVar1 != '\0') && (((local_12 == '.' && ((local_5 & 1) != 0)) || (local_12 == '\x1b')))) {
    cVar3 = '\x01';
    DAT_005336d4 = '\x01';
    if (param_1 != '\0') {
      sVar2 = FUN_004c1fd4();
      if (sVar2 != 0) {
        FUN_004c1fea(0x80);
      }
    }
  }
  return cVar3;
}


