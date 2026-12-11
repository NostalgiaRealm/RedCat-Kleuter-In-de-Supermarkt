
/* ==== FUN_00493a9d @ 00493a9d ==== 
 * signature: undefined __stdcall FUN_00493a9d(uint * param_1, uint * param_2)
 * body: 00493a9d-00493b5e
 */

void FUN_00493a9d(uint *param_1,uint *param_2)

{
  char cVar1;
  uint *puVar2;
  int *piVar3;
  char cVar4;
  
  cVar4 = '\0';
  FUN_0050506e(param_2);
  puVar2 = (uint *)FUN_00504be5(param_2);
  if (puVar2 == (uint *)0x0) {
    return;
  }
  piVar3 = (int *)FUN_00417896(*param_1);
  if ((piVar3 == (int *)0x0) || (cVar1 = *(char *)((int)piVar3 + 0xe), cVar1 == '\0')) {
    cVar1 = FUN_0049266d(param_1);
    if (cVar1 == '\0') {
      return;
    }
    piVar3 = (int *)FUN_00417896(*param_1);
    if (piVar3 == (int *)0x0) {
      return;
    }
  }
  else {
    FUN_00417faa(*param_1,0x10);
    cVar4 = (-(cVar1 == '\x05') & 4U) + 1;
  }
  if (cVar4 == '\x05') {
    FUN_00418005(5,*param_1,0x11,puVar2,(uint *)0x0,0);
  }
  else {
    FUN_00418005(cVar4,*param_1,0x11,0,(uint *)0x0,0);
    FUN_004157cd(piVar3,0,'\0');
    FUN_00468aa3(*param_1,puVar2,0,0,DAT_005297c8,2,(ushort *)0x0);
  }
  FUN_0043549d(*param_1);
  return;
}


