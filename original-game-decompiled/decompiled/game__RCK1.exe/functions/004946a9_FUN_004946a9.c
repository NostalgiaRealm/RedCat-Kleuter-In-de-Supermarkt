
/* ==== FUN_004946a9 @ 004946a9 ==== 
 * signature: undefined1 __stdcall FUN_004946a9(undefined4 * param_1)
 * body: 004946a9-004946c1
 */

undefined1 FUN_004946a9(undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_00417896(*param_1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(iVar2 + 0x26);
  }
  return uVar1;
}


