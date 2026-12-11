
/* ==== FUN_00492c89 @ 00492c89 ==== 
 * signature: uint __stdcall FUN_00492c89(undefined4 * param_1)
 * body: 00492c89-00492caa
 */

uint FUN_00492c89(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = FUN_00417896(*param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar3 = CONCAT22((short)((uint)iVar1 >> 0x10),*(ushort *)(iVar1 + 0xc));
    uVar2 = uVar3 & 0xffffff00;
    if ((*(ushort *)(iVar1 + 0xc) & 0xc) != 0) {
      uVar2 = CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar2;
}


