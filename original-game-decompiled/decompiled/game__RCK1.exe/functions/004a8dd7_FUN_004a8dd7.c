
/* ==== FUN_004a8dd7 @ 004a8dd7 ==== 
 * signature: undefined4 __stdcall FUN_004a8dd7(int param_1)
 * body: 004a8dd7-004a8dfc
 */

undefined4 FUN_004a8dd7(int param_1)

{
  undefined4 uVar1;
  
  *DAT_005387bc = 0;
  if (param_1 == 0) {
    *DAT_005387bc = 0xff93;
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 10);
  }
  return uVar1;
}


