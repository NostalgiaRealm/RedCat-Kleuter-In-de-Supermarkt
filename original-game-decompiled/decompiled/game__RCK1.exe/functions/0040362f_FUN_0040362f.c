
/* ==== FUN_0040362f @ 0040362f ==== 
 * signature: uint * __stdcall FUN_0040362f(undefined4 param_1, int param_2)
 * body: 0040362f-004036b6
 */

uint * FUN_0040362f(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 unaff_EBP;
  uint *puVar5;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  iVar2 = FUN_00417827(param_1);
  puVar5 = (uint *)0x0;
  if (iVar2 != 0) {
    cVar1 = FUN_00413808(iVar2);
    if (cVar1 == '\0') {
      uVar3 = FUN_004200d2(param_1,&local_6);
      if ((char)uVar3 == '\0') {
        return (uint *)0x0;
      }
      FUN_00420028(param_1,local_6);
    }
    uVar4 = FUN_00410420(*(uint *)(iVar2 + 0x20),'\x0f',2);
    if (uVar4 == 0) {
      puVar5 = FUN_00444a61(iVar2,param_1,*(WORD *)(param_2 + 0x1a));
    }
    else if (uVar4 == 1) {
      puVar5 = FUN_00442a3f(iVar2,param_1,*(WORD *)(param_2 + 0x1a));
    }
  }
  return puVar5;
}


