
/* ==== FUN_1000b8f0 @ 1000b8f0 ==== 
 * signature: undefined4 __stdcall FUN_1000b8f0(uint param_1)
 * body: 1000b8f0-1000b8f0
 */

undefined4 FUN_1000b8f0(uint param_1)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 0xc) & 0x40) != 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    return 0xffffffff;
  }
  FUN_100064b0(param_1);
  uVar1 = FUN_1000b930((int *)param_1);
  FUN_10006520(param_1);
  return uVar1;
}


