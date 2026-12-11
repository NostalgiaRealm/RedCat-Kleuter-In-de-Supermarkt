
/* ==== FUN_00426e97 @ 00426e97 ==== 
 * signature: undefined4 __stdcall FUN_00426e97(int param_1, undefined4 * param_2)
 * body: 00426e97-00426eb9
 */

uint FUN_00426e97(int param_1,undefined4 *param_2)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x74) == 0) {
    uVar1 = param_1 & 0xffffff00;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      param_1 = *(int *)(param_1 + 0x86);
      *param_2 = param_1;
    }
    uVar1 = CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return uVar1;
}


