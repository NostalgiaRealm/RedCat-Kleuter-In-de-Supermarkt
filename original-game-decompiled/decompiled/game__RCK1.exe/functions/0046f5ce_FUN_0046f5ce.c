
/* ==== FUN_0046f5ce @ 0046f5ce ==== 
 * signature: undefined4 __stdcall FUN_0046f5ce(undefined1 * param_1)
 * body: 0046f5ce-0046f629
 */

uint FUN_0046f5ce(undefined1 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  byte local_c [8];
  
  uVar1 = FUN_00471f6c(local_c,0x3c);
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_00471d7f((undefined4 *)local_c);
  }
  else {
    uVar1 = FUN_00471f6c(local_c,0x1f5);
    if ((char)uVar1 != '\0') {
      if ((code *)param_1 == FUN_0046e18d) {
        uVar1 = FUN_0046f9fd(FUN_0046e18d);
      }
      else {
        uVar1 = FUN_0046f932(param_1);
      }
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    uVar2 = FUN_00471cad(3);
  }
  return uVar2 & 0xffffff00;
}


