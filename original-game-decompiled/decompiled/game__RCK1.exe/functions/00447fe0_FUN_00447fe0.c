
/* ==== FUN_00447fe0 @ 00447fe0 ==== 
 * signature: undefined4 __stdcall FUN_00447fe0(int param_1, undefined4 * param_2)
 * body: 00447fe0-0044805b
 */

undefined4 FUN_00447fe0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = DAT_00532d7e;
  puVar2 = (undefined4 *)(param_1 + 0xfd8);
  if (*(char *)(param_1 + 0x5f2b) == '\0') {
    puVar2 = (undefined4 *)(param_1 + 0x48);
  }
  *puVar2 = *param_2;
  if (*(char *)(param_1 + 0x5f2b) != '\0') {
    if (*(int *)(param_1 + 0xfdc) == 0) {
      FUN_0043adb6(*(uint **)(param_1 + 0xc),(char *)(param_1 + 0xfd8),(char *)(param_1 + 0x1f68),
                   uVar1,2,(int)*(short *)(param_1 + 0x5f1c) + (int)*(short *)(param_1 + 0x5f1a));
    }
    else {
      FUN_0043a802(param_1,2);
    }
  }
  return 0;
}


