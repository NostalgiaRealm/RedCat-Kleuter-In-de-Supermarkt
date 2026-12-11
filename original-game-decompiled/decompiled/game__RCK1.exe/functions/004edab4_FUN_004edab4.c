
/* ==== FUN_004edab4 @ 004edab4 ==== 
 * signature: short __stdcall FUN_004edab4(uint * param_1, int param_2)
 * body: 004edab4-004edb2b
 */

short FUN_004edab4(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  bool bVar5;
  
  sVar3 = 0;
  uVar1 = *param_1;
  iVar2 = *(int *)(uVar1 + 4);
  if (iVar2 < 2) {
    iVar2 = 1;
  }
  iVar2 = iVar2 / 5 + 1;
  iVar4 = iVar2 * 5;
  if (param_2 == 0) {
    bVar5 = true;
    if (iVar4 <= *(int *)(uVar1 + 8)) {
      bVar5 = false;
    }
  }
  else {
    bVar5 = *(int *)(uVar1 + 8) != iVar4;
  }
  if (bVar5) {
    FUN_0050503c(param_1,iVar2 * 0x28 + 0x24);
    sVar3 = DAT_0052c568;
    if (DAT_0052c568 == 0) {
      *(int *)(*param_1 + 8) = iVar4;
    }
  }
  return sVar3;
}


