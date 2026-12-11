
/* ==== FUN_004485b0 @ 004485b0 ==== 
 * signature: undefined4 __stdcall FUN_004485b0(int param_1, int param_2, undefined4 * param_3)
 * body: 004485b0-0044860c
 */

undefined4 FUN_004485b0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = 0;
  if ((param_2 < 1) || (2 < param_2)) {
    uVar1 = 0x800407d8;
  }
  else if (param_2 == 1) {
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      puVar2 = (undefined4 *)(param_1 + 0x78);
    }
    else {
      puVar2 = (undefined4 *)(param_1 + 0x1008);
    }
    *param_3 = *puVar2;
  }
  else {
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      puVar2 = (undefined4 *)(param_1 + 0x60);
    }
    else {
      puVar2 = (undefined4 *)(param_1 + 0xff0);
    }
    *param_3 = *puVar2;
  }
  return uVar1;
}


