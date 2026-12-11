
/* ==== FUN_0044becd @ 0044becd ==== 
 * signature: undefined4 __stdcall FUN_0044becd(undefined4 * param_1, undefined4 param_2)
 * body: 0044becd-0044beff
 */

undefined4 FUN_0044becd(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  piVar1 = FUN_004fd331(0x24,0xc,1);
  *param_1 = piVar1;
  if (DAT_0052c568 != 0) {
    uVar2 = 0x80040002;
  }
  *(undefined4 *)(*(int *)*param_1 + 0x14) = param_2;
  return uVar2;
}


