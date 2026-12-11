
/* ==== FUN_004056e0 @ 004056e0 ==== 
 * signature: bool __stdcall FUN_004056e0(int * param_1)
 * body: 004056e0-0040571a
 */

bool FUN_004056e0(int *param_1)

{
  short sVar1;
  char cVar2;
  
  sVar1 = *(short *)(*param_1 + 0x44);
  if (sVar1 < 0) {
    cVar2 = '\x01' - (*(char *)(*param_1 + 0x46) == '\0');
  }
  else if ((sVar1 < 1) || (((5 < sVar1 && (sVar1 != 0xc)) && (sVar1 != 0x10)))) {
    cVar2 = '\x01';
  }
  else {
    cVar2 = '\0';
  }
  return (bool)cVar2;
}


