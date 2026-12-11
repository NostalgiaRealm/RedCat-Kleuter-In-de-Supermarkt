
/* ==== FUN_10005410 @ 10005410 ==== 
 * signature: undefined4 __stdcall FUN_10005410(uint param_1)
 * body: 10005410-10005410
 */

undefined4 FUN_10005410(uint param_1)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 0xc) & 0x40) != 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    return 0xffffffff;
  }
  FUN_10003670(param_1);
  uVar1 = FUN_10005450((int *)param_1);
  FUN_100036e0(param_1);
  return uVar1;
}


