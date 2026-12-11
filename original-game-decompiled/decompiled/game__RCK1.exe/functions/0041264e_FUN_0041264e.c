
/* ==== FUN_0041264e @ 0041264e ==== 
 * signature: undefined1 __stdcall FUN_0041264e(undefined4 * param_1, undefined2 * param_2)
 * body: 0041264e-0041269f
 */

undefined1 FUN_0041264e(undefined4 *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  
  uVar2 = 0;
  if (param_1 != (undefined4 *)0x0) {
    *param_2 = (short)*param_1;
    *(undefined1 *)(param_2 + 3) = *(undefined1 *)(param_1 + 4);
    if (param_1[1] == 0) {
      FUN_0044bc03(param_1 + 2,(undefined4 *)(param_2 + 1));
    }
    else {
      uVar1 = FUN_00456cbf(param_1[1]);
      if ((short)uVar1 == -200) {
        return 0;
      }
      param_2[1] = 0xffff;
      param_2[2] = (short)uVar1 + 1;
    }
    uVar2 = 1;
  }
  return uVar2;
}


