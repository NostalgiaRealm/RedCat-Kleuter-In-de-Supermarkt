
/* ==== FUN_0050cc30 @ 0050cc30 ==== 
 * signature: undefined4 __stdcall FUN_0050cc30(int param_1, ushort param_2)
 * body: 0050cc30-0050cca8
 */

undefined4 FUN_0050cc30(int param_1,ushort param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (uint)(param_2 + 3 & 0xfffc);
  }
  if (*(short *)(param_1 + 0x20) != -0x4153) {
    FUN_0050f4f0(0,10);
    return 0;
  }
  if ((param_2 <= uVar1) && (uVar1 <= (ushort)(*(short *)(param_1 + 0x28) - 0x1c))) {
    if (*(int *)(param_1 + 4) == 0) {
      *(uint *)(param_1 + 0x24) = uVar1;
      return 1;
    }
    return 0;
  }
  FUN_0050f4f0(param_1,3);
  return 0;
}


