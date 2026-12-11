
/* ==== FUN_00422fbc @ 00422fbc ==== 
 * signature: uint * __stdcall FUN_00422fbc(int param_1, int param_2)
 * body: 00422fbc-00422ff3
 */

uint * FUN_00422fbc(int param_1,int param_2)

{
  char cVar1;
  uint *puVar2;
  undefined4 uVar3;
  char cVar4;
  
  puVar2 = FUN_00426914(param_1,param_2);
  if (puVar2 != (uint *)0x0) {
    cVar4 = '\x01';
    cVar1 = FUN_004276ff(param_1);
    uVar3 = FUN_00422e53(puVar2,cVar1,cVar4);
    if ((char)uVar3 != '\0') {
      return puVar2;
    }
    FUN_0050472d(puVar2);
  }
  return (uint *)0x0;
}


