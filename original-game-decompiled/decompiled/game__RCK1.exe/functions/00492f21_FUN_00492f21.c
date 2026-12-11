
/* ==== FUN_00492f21 @ 00492f21 ==== 
 * signature: uint __stdcall FUN_00492f21(undefined4 * param_1)
 * body: 00492f21-00492f7a
 */

uint FUN_00492f21(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_00492df1(param_1);
  if (uVar1 == 0) {
    uVar1 = 0;
  }
  else if ((*(uint *)(uVar1 + 0x20) & 0x800) == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = FUN_00410420(*(uint *)(uVar1 + 0x20),'\r',2);
    if (uVar2 == 0) {
      uVar1 = 0xffffffff;
    }
    else if (uVar2 == 1) {
      uVar1 = 0xfffffffe;
    }
    else {
      uVar1 = *(uint *)(uVar1 + 0x20) >> 0x18;
      if (uVar1 == 0) {
        uVar1 = 10;
      }
    }
  }
  return uVar1;
}


