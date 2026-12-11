
/* ==== FUN_0049266d @ 0049266d ==== 
 * signature: char __stdcall FUN_0049266d(uint * param_1)
 * body: 0049266d-004926e4
 */

char FUN_0049266d(uint *param_1)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined3 extraout_var;
  undefined4 uVar5;
  
  if (*(short *)((int)param_1 + 2) == 0) {
    uVar3 = FUN_004161fe(*param_1,32000);
    *param_1 = uVar3;
    if (*(short *)((int)param_1 + 2) == 0) {
      return '\0';
    }
  }
  FUN_0041632e(*param_1);
  if (DAT_0052f748 == 0) {
    iVar4 = FUN_00417896(*param_1);
    if (iVar4 == 0) {
      cVar2 = '\0';
    }
    else {
      bVar1 = FUN_00417985(*param_1,0);
      if (CONCAT31(extraout_var,bVar1) == 0) {
        FUN_00417faa(*param_1,0xf);
      }
      uVar5 = FUN_00415e6e(*param_1);
      cVar2 = '\x01' - ((char)uVar5 == '\0');
    }
  }
  else {
    cVar2 = '\0';
  }
  return cVar2;
}


