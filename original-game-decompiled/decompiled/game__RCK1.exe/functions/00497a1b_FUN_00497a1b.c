
/* ==== FUN_00497a1b @ 00497a1b ==== 
 * signature: char __stdcall FUN_00497a1b(short * param_1, char param_2)
 * body: 00497a1b-00497a4d
 */

char FUN_00497a1b(short *param_1,char param_2)

{
  short sVar1;
  char cVar2;
  
  sVar1 = *param_1;
  if (sVar1 < 0) {
    cVar2 = '\0';
  }
  else if (sVar1 == 0) {
    cVar2 = '\x01' - (param_2 == '\0');
  }
  else if (sVar1 < 0x79) {
    *param_1 = sVar1 + 5;
    cVar2 = '\x01';
  }
  else {
    cVar2 = '\0';
  }
  return cVar2;
}


