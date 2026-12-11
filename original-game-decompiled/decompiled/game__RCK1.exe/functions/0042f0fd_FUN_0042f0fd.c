
/* ==== FUN_0042f0fd @ 0042f0fd ==== 
 * signature: int __stdcall FUN_0042f0fd(undefined4 * param_1)
 * body: 0042f0fd-0042f158
 */

int FUN_0042f0fd(undefined4 *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)FUN_00417827(*param_1);
  if (piVar2 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    cVar1 = FUN_0041532a(piVar2);
    if (cVar1 == '\0') {
      if ((*(byte *)((int)piVar2 + 0xd) & 8) == 0) {
        FUN_00420092(*param_1);
      }
    }
    else {
      FUN_00417f0d(*param_1,5,0,0);
    }
    if (*(char *)((int)piVar2 + 0xe) == '\x06') {
      iVar3 = piVar2[7];
    }
    else if (*(char *)((int)piVar2 + 0xe) == '\n') {
      iVar3 = piVar2[0xd];
    }
    else {
      iVar3 = 0;
    }
  }
  return iVar3;
}


