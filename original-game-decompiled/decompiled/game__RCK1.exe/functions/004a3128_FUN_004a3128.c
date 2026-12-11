
/* ==== FUN_004a3128 @ 004a3128 ==== 
 * signature: undefined1 __stdcall FUN_004a3128(int param_1, int param_2)
 * body: 004a3128-004a3157
 */

undefined1 FUN_004a3128(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  
  uVar3 = 0;
  if ((param_2 != 0) && (*(int *)(param_1 + 4) != 0)) {
    uVar1 = FUN_00504d10(param_2);
    uVar2 = FUN_004a302e(param_1,uVar1);
    if ((char)uVar2 != '\0') {
      uVar3 = 1;
    }
  }
  return uVar3;
}


