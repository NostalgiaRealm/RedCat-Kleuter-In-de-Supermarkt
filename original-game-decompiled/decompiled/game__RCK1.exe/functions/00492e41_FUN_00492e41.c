
/* ==== FUN_00492e41 @ 00492e41 ==== 
 * signature: undefined4 __stdcall FUN_00492e41(undefined4 * param_1)
 * body: 00492e41-00492e63
 */

undefined4 FUN_00492e41(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00492df1(param_1);
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar1 = *(uint *)(uVar1 + 0x20) & 0x100;
    uVar2 = CONCAT31((int3)(uVar1 >> 8),'\x01' - (uVar1 == 0));
  }
  return uVar2;
}


