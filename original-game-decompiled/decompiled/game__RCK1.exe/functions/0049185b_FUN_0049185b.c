
/* ==== FUN_0049185b @ 0049185b ==== 
 * signature: undefined4 __stdcall FUN_0049185b(int param_1, short param_2)
 * body: 0049185b-0049188f
 */

undefined4 FUN_0049185b(int param_1,short param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    if ((int)DAT_00535d44 != param_1 + -1) {
      FUN_00483b0c((short)(param_1 + -1));
    }
    uVar1 = *(undefined4 *)(*DAT_00535d3e + (short)(param_2 + -1) * 4);
  }
  return uVar1;
}


