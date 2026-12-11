
/* ==== FUN_00461086 @ 00461086 ==== 
 * signature: undefined __stdcall FUN_00461086(undefined4 * param_1)
 * body: 00461086-004610be
 */

void FUN_00461086(undefined4 *param_1)

{
  uint *puVar1;
  
  puVar1 = *(uint **)(DAT_0052e5d8 + 0x40);
  if (*(short *)(DAT_0052e5d8 + 0x9e8) != 3) {
    puVar1 = (uint *)0x0;
  }
  DAT_0052f748 = FUN_0045e3d8(param_1,0x56577463,0x400,puVar1,'\0');
  return;
}


