
/* ==== FUN_10005090 @ 10005090 ==== 
 * signature: undefined __cdecl FUN_10005090(char * param_1)
 * body: 10005090-100050ec
 */

void __cdecl FUN_10005090(char *param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = FUN_10007d70((int)*param_1);
  if (uVar3 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_100129d8 < 2) {
        uVar3 = (byte)PTR_DAT_100129e8[*param_1 * 2] & 4;
      }
      else {
        uVar3 = FUN_10007cd0((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar2 = *param_1;
  *param_1 = DAT_100129dc;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar2;
    cVar2 = cVar1;
  } while (*param_1 != '\0');
  return;
}


