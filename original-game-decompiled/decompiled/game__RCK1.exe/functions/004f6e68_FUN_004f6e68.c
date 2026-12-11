
/* ==== FUN_004f6e68 @ 004f6e68 ==== 
 * signature: undefined __stdcall FUN_004f6e68(int param_1, undefined4 * param_2)
 * body: 004f6e68-004f6ee7
 */

void FUN_004f6e68(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)(param_1 + 0x14);
  if ((uint *)*piVar1 != (uint *)0x0) {
    *(undefined4 **)(param_1 + 0x1c) = DAT_0052e5d8;
    FUN_005050ac((uint *)*piVar1);
    DAT_0052e5d8 = *(undefined4 **)*piVar1;
    FUN_0045d699(DAT_0052e5d8);
  }
  puVar2 = (undefined4 *)(param_1 + 0x10);
  *(undefined4 **)(param_1 + 0x20) = DAT_0052f74e;
  if ((uint *)*puVar2 == (uint *)0x0) {
    *param_2 = DAT_0052f752;
  }
  else {
    FUN_005050ac((uint *)*puVar2);
    if (*piVar1 != 0) {
      DAT_0052f74e = (undefined4 *)*puVar2;
      DAT_0052f752 = *DAT_0052f74e;
    }
    *param_2 = *(undefined4 *)*puVar2;
  }
  return;
}


