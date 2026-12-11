
/* ==== FUN_00414484 @ 00414484 ==== 
 * signature: int __stdcall FUN_00414484(int param_1)
 * body: 00414484-004144b3
 */

int FUN_00414484(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00410420(*(uint *)(param_1 + 0x20),'\x0f',2);
  if (uVar1 == 0) {
    iVar2 = FUN_004430d8(param_1);
  }
  else if (uVar1 == 1) {
    iVar2 = FUN_004425ba(param_1);
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}


