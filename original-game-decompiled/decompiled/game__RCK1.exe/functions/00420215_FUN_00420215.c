
/* ==== FUN_00420215 @ 00420215 ==== 
 * signature: undefined __stdcall FUN_00420215(int * param_1, undefined4 param_2)
 * body: 00420215-0042024f
 */

void FUN_00420215(int *param_1,undefined4 param_2)

{
  uint uVar1;
  
  *(byte *)((int)param_1 + 0xd) = *(byte *)((int)param_1 + 0xd) | 1;
  if ((int *)*param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)(*(int *)*param_1 + 0xc) & 0xc;
  }
  if (uVar1 != 4) {
    if (DAT_0052e268 == '\0') {
      FUN_004213ea(param_2);
    }
    else {
      FUN_004212d8(param_2);
    }
  }
  return;
}


