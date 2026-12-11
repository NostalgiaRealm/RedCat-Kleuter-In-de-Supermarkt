
/* ==== THUNKGETXMETHDATA16 @ 1000:0acc ==== 
 * signature: undefined2 __stdcall16far THUNKGETXMETHDATA16(int param_1)
 * body: 1000:0acc-1000:0b03
 */

undefined2 __stdcall16far THUNKGETXMETHDATA16(int param_1)

{
  undefined2 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = LOCKRESOURCE();
  }
  return uVar1;
}


