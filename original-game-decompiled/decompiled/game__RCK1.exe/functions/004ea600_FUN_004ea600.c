
/* ==== FUN_004ea600 @ 004ea600 ==== 
 * signature: int __stdcall FUN_004ea600(undefined4 param_1)
 * body: 004ea600-004ea646
 */

int FUN_004ea600(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  piVar3 = (int *)FUN_00417896(param_1);
  if (piVar3 != (int *)0x0) {
    piVar1 = piVar3 + 4;
    if (*piVar1 == 0) {
      cVar2 = FUN_0041532a(piVar3);
      if (cVar2 == '\0') {
        FUN_00420092(param_1);
      }
      else {
        FUN_004ea575(param_1,piVar3,piVar1,(int *)0x0,(undefined4 *)0x0);
      }
    }
    iVar4 = *piVar1;
  }
  return iVar4;
}


