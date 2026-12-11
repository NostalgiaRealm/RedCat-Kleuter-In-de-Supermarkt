
/* ==== FUN_0041b12e @ 0041b12e ==== 
 * signature: undefined __stdcall FUN_0041b12e(undefined4 param_1, char param_2, int param_3)
 * body: 0041b12e-0041b189
 */

void FUN_0041b12e(undefined4 param_1,char param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  int *piVar4;
  
  piVar4 = (int *)FUN_00417827(param_1);
  cVar1 = FUN_0041532a(piVar4);
  if (cVar1 != '\0') {
    return;
  }
  if ((piVar4[4] == 0) && (param_3 == 0)) {
    return;
  }
  bVar2 = FUN_004ea672(param_1);
  if (param_2 == '\0') {
    if (bVar2) {
      return;
    }
    sVar3 = FUN_00414a70((short)param_1);
    if (0x45b < sVar3) {
      return;
    }
    bVar2 = true;
  }
  else {
    bVar2 = !bVar2;
  }
  FUN_004157cd(piVar4,4,bVar2);
  return;
}


