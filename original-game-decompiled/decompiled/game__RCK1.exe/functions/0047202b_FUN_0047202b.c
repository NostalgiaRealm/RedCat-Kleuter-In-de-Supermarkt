
/* ==== FUN_0047202b @ 0047202b ==== 
 * signature: undefined __stdcall FUN_0047202b(uint param_1)
 * body: 0047202b-00472061
 */

void FUN_0047202b(uint param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = *DAT_00535cd0;
  iVar5 = *(int *)(iVar4 + 8);
  while (param_1 != 0) {
    iVar1 = param_1 + iVar4;
    iVar6 = iVar5 - param_1;
    uVar2 = *(undefined1 *)(iVar1 + 2);
    uVar3 = *(undefined1 *)(iVar1 + 1);
    *(char *)(iVar1 + 1) = (char)((uint)iVar6 >> 8);
    *(char *)(iVar1 + 2) = (char)iVar6;
    param_1 = (uint)CONCAT11(uVar3,uVar2);
  }
  return;
}


