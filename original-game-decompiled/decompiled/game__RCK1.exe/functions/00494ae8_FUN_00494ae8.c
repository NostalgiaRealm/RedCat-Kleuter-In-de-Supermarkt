
/* ==== FUN_00494ae8 @ 00494ae8 ==== 
 * signature: undefined4 __stdcall FUN_00494ae8(undefined4 * param_1)
 * body: 00494ae8-00494b08
 */

undefined4 FUN_00494ae8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = FUN_00417896(*param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar3 = CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0x31)) & 0xffffff04;
    uVar2 = CONCAT31((int3)(uVar3 >> 8),(char)uVar3 == '\0');
  }
  return uVar2;
}


