
/* ==== FUN_004e6d38 @ 004e6d38 ==== 
 * signature: short __stdcall FUN_004e6d38(char * param_1)
 * body: 004e6d38-004e6d98
 */

short FUN_004e6d38(char *param_1)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  
  sVar3 = 0;
  bVar2 = false;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    sVar3 = -1;
  }
  else {
    do {
      cVar1 = *param_1;
      if (((cVar1 < '0') || ('9' < cVar1)) && (cVar1 != '-')) break;
      if (cVar1 == '-') {
        bVar2 = true;
      }
      else {
        sVar3 = sVar3 * 10 + (short)cVar1 + -0x30;
      }
      param_1 = param_1 + 1;
    } while (sVar3 < 10000);
    if (bVar2) {
      sVar3 = -sVar3;
    }
    if (*param_1 != '\0') {
      sVar3 = -0x8000;
    }
  }
  return sVar3;
}


