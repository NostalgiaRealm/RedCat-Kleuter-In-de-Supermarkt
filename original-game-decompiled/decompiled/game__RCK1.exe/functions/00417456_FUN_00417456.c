
/* ==== FUN_00417456 @ 00417456 ==== 
 * signature: undefined4 __stdcall FUN_00417456(undefined4 * param_1, short param_2)
 * body: 00417456-004174a7
 */

undefined4 FUN_00417456(undefined4 *param_1,short param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar2 = param_2 * 0x18 + *(int *)*param_1;
  if ((iVar2 == 4) ||
     (piVar1 = (int *)(*(short *)(iVar2 + 8) * 0x168 + -0x154 + *DAT_0052b1c0), piVar1 == (int *)0x0
     )) {
    uVar3 = 0xffffffff;
  }
  else {
    FUN_004b42ce(piVar1);
    *(char *)(iVar2 + 0x11) = *(char *)(iVar2 + 0x11) + '\x01';
  }
  return uVar3;
}


