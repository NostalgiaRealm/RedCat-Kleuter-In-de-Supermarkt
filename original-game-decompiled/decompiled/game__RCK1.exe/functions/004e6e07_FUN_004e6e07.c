
/* ==== FUN_004e6e07 @ 004e6e07 ==== 
 * signature: undefined4 __stdcall FUN_004e6e07(char * param_1, short param_2)
 * body: 004e6e07-004e6e6d
 */

undefined4 FUN_004e6e07(char *param_1,short param_2)

{
  char cVar1;
  short sVar2;
  char *in_EAX;
  
  sVar2 = param_2;
  while( true ) {
    do {
      sVar2 = sVar2 + -1;
      if (sVar2 < 0) {
        if (0 < param_2) {
          do {
            in_EAX = param_1 + param_2;
            param_2 = param_2 + -1;
            *in_EAX = in_EAX[-1];
          } while (param_2 != 0);
        }
        if (*param_1 == '-') {
          param_1[1] = '1';
        }
        else {
          *param_1 = '1';
        }
        return CONCAT31((int3)((uint)in_EAX >> 8),1);
      }
      in_EAX = param_1 + sVar2;
      cVar1 = *in_EAX;
    } while ((cVar1 == '.') || (cVar1 == '-'));
    if ((cVar1 < '5') || (*in_EAX = cVar1 + '\x01', (char)(cVar1 + '\x01') < ':')) break;
    *in_EAX = '0';
  }
  return (uint)in_EAX & 0xffffff00;
}


