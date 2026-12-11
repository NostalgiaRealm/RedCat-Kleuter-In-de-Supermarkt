
/* ==== FUN_00493c25 @ 00493c25 ==== 
 * signature: undefined4 __stdcall FUN_00493c25(undefined4 * param_1)
 * body: 00493c25-00493c40
 */

uint FUN_00493c25(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00417896(*param_1);
  uVar2 = 0;
  if ((iVar1 == 0) ||
     (uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),1), *(char *)(iVar1 + 0xe) != '\x03')) {
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}


