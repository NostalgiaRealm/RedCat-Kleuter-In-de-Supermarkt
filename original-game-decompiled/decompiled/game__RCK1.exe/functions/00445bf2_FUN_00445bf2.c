
/* ==== FUN_00445bf2 @ 00445bf2 ==== 
 * signature: undefined4 __stdcall FUN_00445bf2(int param_1, undefined4 * param_2)
 * body: 00445bf2-00445c18
 */

undefined4 FUN_00445bf2(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 < 1) || (0xe < param_1)) {
    uVar1 = 0x800407d8;
  }
  else {
    *param_2 = *(undefined4 *)(&DAT_00528f7c + param_1 * 4);
  }
  return uVar1;
}


