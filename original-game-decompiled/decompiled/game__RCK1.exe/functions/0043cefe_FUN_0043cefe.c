
/* ==== FUN_0043cefe @ 0043cefe ==== 
 * signature: undefined4 __stdcall FUN_0043cefe(int param_1)
 * body: 0043cefe-0043cf2d
 */

undefined4 FUN_0043cefe(int param_1)

{
  undefined4 uVar1;
  
  if ((((*(int *)(param_1 + 0x2c) == 0) || (*(int *)(param_1 + 0x30) == 0)) ||
      (*(int *)(param_1 + 0x48) == 0)) ||
     (((*(int *)(param_1 + 0x4c) < 1 || (2 < *(int *)(param_1 + 0x4c))) ||
      (uVar1 = 1, *(int *)(param_1 + 0x50) == 0)))) {
    uVar1 = 0;
  }
  return uVar1;
}


