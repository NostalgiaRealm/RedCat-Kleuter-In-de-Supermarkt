
/* ==== FUN_004144ec @ 004144ec ==== 
 * signature: undefined4 __stdcall FUN_004144ec(int param_1)
 * body: 004144ec-0041451b
 */

undefined4 FUN_004144ec(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00410420(*(uint *)(param_1 + 0x20),'\x0f',2);
  if (uVar1 == 0) {
    uVar2 = FUN_004431de(param_1);
  }
  else if (uVar1 == 1) {
    uVar2 = FUN_0044261f();
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


