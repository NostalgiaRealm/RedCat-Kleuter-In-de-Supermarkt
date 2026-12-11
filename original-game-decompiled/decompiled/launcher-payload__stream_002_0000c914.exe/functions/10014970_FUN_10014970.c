
/* ==== FUN_10014970 @ 10014970 ==== 
 * signature: undefined __cdecl FUN_10014970(char * param_1, int param_2, HANDLE param_3)
 * body: 10014970-10014a26
 */

void __cdecl FUN_10014970(char *param_1,int param_2,HANDLE param_3)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  if ((int)DAT_100256e8 <= DAT_1002554c) {
    DAT_1002554c = 0;
    DAT_100256e8 = FUN_100138b7(param_3,DAT_10025814,0xf000);
    if ((int)DAT_100256e8 < 1) {
      *param_1 = '\0';
      return;
    }
  }
  do {
    do {
      cVar1 = *(char *)((int)DAT_10025814 + DAT_1002554c);
      if (cVar1 == '\r') {
        DAT_1002554c = DAT_1002554c + 1;
        *pcVar2 = '\n';
        pcVar2[1] = '\0';
        return;
      }
      if ((cVar1 != '\n') && (*pcVar2 = cVar1, (int)pcVar2 - (int)param_1 < param_2 + -2)) {
        pcVar2 = pcVar2 + 1;
      }
      DAT_1002554c = DAT_1002554c + 1;
    } while (DAT_1002554c < (int)DAT_100256e8);
    DAT_1002554c = 0;
    DAT_100256e8 = FUN_100138b7(param_3,DAT_10025814,0xf000);
  } while (0 < (int)DAT_100256e8);
  *pcVar2 = '\0';
  return;
}


