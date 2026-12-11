
/* ==== FUN_00493138 @ 00493138 ==== 
 * signature: undefined1 __stdcall FUN_00493138(undefined4 * param_1)
 * body: 00493138-00493170
 */

undefined1 FUN_00493138(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00417896(*param_1);
  if ((iVar1 != 0) && (iVar2 = FUN_004179d8(iVar1,1), iVar2 != 0)) {
    if (*(short *)(iVar1 + 0x1c) < 0) {
      return *(undefined1 *)(iVar1 + 0x33);
    }
    return 1;
  }
  return 0;
}


