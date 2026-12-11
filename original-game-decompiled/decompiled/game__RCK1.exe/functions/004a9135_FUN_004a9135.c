
/* ==== FUN_004a9135 @ 004a9135 ==== 
 * signature: undefined4 __stdcall FUN_004a9135(int param_1)
 * body: 004a9135-004a9150
 */

undefined4 FUN_004a9135(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar1 = CONCAT22((short)((uint)param_1 >> 0x10),*(undefined2 *)(param_1 + 8)) & 0xffff0fc0;
    uVar2 = CONCAT22((short)(uVar1 >> 0x10),(ushort)uVar1 >> 6);
  }
  return uVar2;
}


