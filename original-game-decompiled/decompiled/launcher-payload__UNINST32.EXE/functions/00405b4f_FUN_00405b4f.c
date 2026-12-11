
/* ==== FUN_00405b4f @ 00405b4f ==== 
 * signature: undefined4 __cdecl FUN_00405b4f(char * param_1, int param_2, HFILE param_3, int param_4)
 * body: 00405b4f-00405bed
 */

undefined4 __cdecl FUN_00405b4f(char *param_1,int param_2,HFILE param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  
  param_2 = param_2 + -1;
  pcVar2 = param_1;
  do {
    while( true ) {
      if ((int)DAT_00413b9c <= DAT_00413878) {
        DAT_00413894 = DAT_00413894 + DAT_00413878;
        DAT_00413878 = 0;
        DAT_00413b9c = _lread(param_3,DAT_004137c8,0x4000);
        if ((int)DAT_00413b9c < 1) {
          *pcVar2 = '\0';
          return 0;
        }
      }
      cVar1 = *(char *)(DAT_00413878 + (int)DAT_004137c8);
      if (cVar1 == '\r') break;
      if ((cVar1 != '\n') && (0 < param_2)) {
        param_2 = param_2 + -1;
        *pcVar2 = cVar1;
        pcVar2 = pcVar2 + 1;
      }
      DAT_00413878 = DAT_00413878 + 1;
    }
    DAT_00413878 = DAT_00413878 + 1;
  } while ((pcVar2 == param_1) && (param_4 == 0));
  *pcVar2 = '\0';
  return 1;
}


