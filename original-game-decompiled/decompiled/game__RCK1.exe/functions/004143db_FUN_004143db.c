
/* ==== FUN_004143db @ 004143db ==== 
 * signature: int __stdcall FUN_004143db(void)
 * body: 004143db-00414443
 */

int FUN_004143db(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uStack_6;
  
  iVar5 = 0;
  uVar2 = FUN_004b4947(10);
  uStack_6 = (short)((uint)uVar2 >> 0x10);
  while (uStack_6 != 0) {
    iVar3 = FUN_00417827(uVar2);
    cVar1 = FUN_00413808(iVar3);
    if (cVar1 != '\0') {
      iVar3 = *(int *)(iVar3 + 0x26);
      iVar4 = FUN_00417f0d(uVar2,0x10,0,0);
      if (iVar4 != 0) {
        iVar5 = iVar5 + iVar3;
      }
    }
    uVar2 = FUN_004b499d(uVar2,10);
    uStack_6 = (short)((uint)uVar2 >> 0x10);
  }
  return iVar5;
}


