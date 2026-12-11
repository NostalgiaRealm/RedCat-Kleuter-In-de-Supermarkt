
/* ==== FUN_0041458c @ 0041458c ==== 
 * signature: int __stdcall FUN_0041458c(void)
 * body: 0041458c-004145e6
 */

int FUN_0041458c(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uStack_6;
  
  iVar4 = 0;
  if (DAT_0052e5d8 != 0) {
    uVar2 = FUN_004b4947(10);
    uStack_6 = (short)((uint)uVar2 >> 0x10);
    while (uStack_6 != 0) {
      iVar3 = FUN_00417827(uVar2);
      cVar1 = FUN_00413808(iVar3);
      if (cVar1 != '\0') {
        iVar4 = iVar4 + *(int *)(iVar3 + 0x26);
      }
      uVar2 = FUN_004b499d(uVar2,10);
      uStack_6 = (short)((uint)uVar2 >> 0x10);
    }
  }
  return iVar4;
}


