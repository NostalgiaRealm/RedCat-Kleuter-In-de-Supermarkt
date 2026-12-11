
/* ==== FUN_100032dc @ 100032dc ==== 
 * signature: undefined4 __cdecl FUN_100032dc(int param_1)
 * body: 100032dc-10003341
 */

undefined4 __cdecl FUN_100032dc(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = -1;
  uVar3 = param_1 + 0x1003U & 0xfffff000;
  iVar4 = 0;
  piVar1 = &DAT_100071b8;
  do {
    if (uVar3 <= (uint)(*piVar1 - piVar1[-1])) {
      uVar2 = FUN_100033c6(iVar4,uVar3);
      return uVar2;
    }
    if ((iVar5 == -1) && (piVar1[-2] == 0)) {
      iVar5 = iVar4;
    }
    piVar1 = piVar1 + 3;
    iVar4 = iVar4 + 1;
  } while (piVar1 < (int *)0x100074b8);
  if (iVar5 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_10003342(iVar5,uVar3);
  }
  return uVar2;
}


