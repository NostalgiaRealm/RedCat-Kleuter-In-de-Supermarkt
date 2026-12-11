
/* ==== FUN_00423012 @ 00423012 ==== 
 * signature: undefined2 __stdcall FUN_00423012(uint * param_1, int param_2, int param_3)
 * body: 00423012-004230a1
 */

undefined2 FUN_00423012(uint *param_1,int param_2,int param_3)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  cVar1 = FUN_004276ff(param_2);
  uVar4 = FUN_00422e53(param_1,cVar1,'\0');
  if ((char)uVar4 == '\0') {
    uVar3 = 0xffff;
  }
  else {
    FUN_005050ac(param_1);
    uVar5 = FUN_0050506e(param_1);
    sVar2 = FUN_00426275(param_2,param_3,uVar5);
    if (sVar2 == 0) {
      sVar2 = FUN_004262c7(param_2,*param_1,uVar5);
      if (sVar2 == 0) {
        FUN_004263ec(param_2);
      }
    }
    FUN_005050d2(param_1);
    uVar4 = FUN_00422e53(param_1,cVar1,'\x01');
    uVar3 = 0xffff;
    if ((char)uVar4 != '\0') {
      uVar3 = FUN_00426f30(param_2);
    }
  }
  return uVar3;
}


