
/* ==== FUN_0041451c @ 0041451c ==== 
 * signature: undefined4 __stdcall FUN_0041451c(int param_1)
 * body: 0041451c-00414553
 */

undefined4 FUN_0041451c(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00410420(*(uint *)(param_1 + 0x20),'\x0f',2);
  if (uVar1 == 0) {
    uVar2 = FUN_004431aa();
  }
  else if (uVar1 == 1) {
    uVar2 = FUN_00442609();
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


