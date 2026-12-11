
/* ==== FUN_00494b76 @ 00494b76 ==== 
 * signature: uint __stdcall FUN_00494b76(undefined4 * param_1)
 * body: 00494b76-00494b90
 */

uint FUN_00494b76(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00417896(*param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0x31)) & 0xffffff01;
  }
  return uVar2;
}


