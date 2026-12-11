
/* ==== FUN_0050dc00 @ 0050dc00 ==== 
 * signature: undefined4 __stdcall FUN_0050dc00(uint param_1)
 * body: 0050dc00-0050dc36
 */

undefined4 FUN_0050dc00(uint param_1)

{
  if ((*(ushort *)((param_1 & 0xffff0000) + 0xe) & 0xfff8) != 0xcad0) {
    FUN_0050f4f0(0,0xe);
    return 0;
  }
  (**(code **)((param_1 & 0xffff0000) + 8))();
  return 1;
}


