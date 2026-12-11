
/* ==== FUN_00493c94 @ 00493c94 ==== 
 * signature: undefined4 __stdcall FUN_00493c94(undefined4 * param_1)
 * body: 00493c94-00493cb8
 */

uint FUN_00493c94(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00417896(*param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_004179ab(*param_1,1);
    uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),1);
    if (iVar1 != 0) {
      return uVar2;
    }
  }
  return uVar2 & 0xffffff00;
}


