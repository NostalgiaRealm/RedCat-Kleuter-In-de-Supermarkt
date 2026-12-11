
/* ==== FUN_0043db26 @ 0043db26 ==== 
 * signature: undefined4 __stdcall FUN_0043db26(int * param_1)
 * body: 0043db26-0043db8d
 */

undefined4 FUN_0043db26(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (*(short *)(DAT_00533aa0 + 0xb5c) == 0) {
    uVar3 = 1;
    uVar1 = FUN_0043dade(param_1);
    uVar2 = FUN_0050471d(uVar1,uVar3);
    *(undefined4 *)(DAT_00533aa0 + 0xb62) = uVar2;
    if (*(uint **)(DAT_00533aa0 + 0xb62) == (uint *)0x0) {
      return 0;
    }
    uVar1 = FUN_005050ac(*(uint **)(DAT_00533aa0 + 0xb62));
    *(uint *)(DAT_00533aa0 + 0xb5e) = uVar1;
  }
  *(short *)(DAT_00533aa0 + 0xb5c) = *(short *)(DAT_00533aa0 + 0xb5c) + 1;
  return 1;
}


