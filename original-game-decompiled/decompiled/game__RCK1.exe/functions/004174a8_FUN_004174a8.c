
/* ==== FUN_004174a8 @ 004174a8 ==== 
 * signature: undefined4 __stdcall FUN_004174a8(undefined4 * param_1, short param_2)
 * body: 004174a8-004174fb
 */

undefined4 FUN_004174a8(undefined4 *param_1,short param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar2 = param_2 * 0x18 + *(int *)*param_1;
  if (iVar2 == 4) {
    uVar3 = 0xffffffff;
  }
  else if (*(char *)(iVar2 + 0x11) != '\0') {
    iVar1 = *(short *)(iVar2 + 8) * 0x168 + -0x154 + *DAT_0052b1c0;
    if (iVar1 != 0) {
      FUN_004b4304(iVar1);
    }
    *(char *)(iVar2 + 0x11) = *(char *)(iVar2 + 0x11) + -1;
  }
  return uVar3;
}


