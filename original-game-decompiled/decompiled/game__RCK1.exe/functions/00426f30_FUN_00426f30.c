
/* ==== FUN_00426f30 @ 00426f30 ==== 
 * signature: undefined2 __stdcall FUN_00426f30(int param_1)
 * body: 00426f30-00426f46
 */

undefined2 FUN_00426f30(int param_1)

{
  undefined2 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 0x80);
  }
  return uVar1;
}


