
/* ==== FUN_0044c079 @ 0044c079 ==== 
 * signature: undefined4 __stdcall FUN_0044c079(int param_1, undefined4 * param_2)
 * body: 0044c079-0044c0b6
 */

undefined4 FUN_0044c079(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 local_8;
  
  uVar1 = FUN_00456cbf(param_1);
  local_8 = CONCAT22((short)uVar1 + 1,0xffff);
  piVar2 = FUN_004b96f7(local_8,0);
  if (piVar2 == (int *)0x0) {
    uVar1 = 0x80040001;
  }
  else {
    uVar1 = FUN_0044cacd(piVar2,param_2);
  }
  return uVar1;
}


