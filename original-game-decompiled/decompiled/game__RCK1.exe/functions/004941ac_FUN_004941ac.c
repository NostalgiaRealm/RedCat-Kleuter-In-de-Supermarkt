
/* ==== FUN_004941ac @ 004941ac ==== 
 * signature: char __stdcall FUN_004941ac(short * param_1)
 * body: 004941ac-004941e3
 */

char FUN_004941ac(short *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  
  piVar1 = (int *)FUN_00417896(*(undefined4 *)param_1);
  if (piVar1 == (int *)0x0) {
    cVar3 = '\0';
  }
  else if (*(char *)((int)piVar1 + 0xe) == '\x06') {
    uVar2 = FUN_004157a3(piVar1,4);
    cVar3 = (char)uVar2 == '\0';
  }
  else {
    cVar3 = FUN_004940ad(param_1,4,5);
  }
  return cVar3;
}


