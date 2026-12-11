
/* ==== FUN_10009e00 @ 10009e00 ==== 
 * signature: undefined FUN_10009e00(void)
 * body: 10009e00-10009e1e
 */

undefined4 FUN_10009e00(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 + 0xfU & 0xfffffff0;
  if (uVar1 < 0x781) {
    DAT_1001453c = uVar1;
    return 1;
  }
  return 0;
}


