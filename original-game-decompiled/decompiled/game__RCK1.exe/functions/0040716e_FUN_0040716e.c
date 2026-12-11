
/* ==== FUN_0040716e @ 0040716e ==== 
 * signature: undefined __stdcall FUN_0040716e(int * param_1)
 * body: 0040716e-004071d9
 */

void FUN_0040716e(int *param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)*param_1;
  *puVar1 = 0x10;
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(*param_1 + 4);
  puVar1[1] = 0;
  puVar1[2] = 0xff;
  puVar1[3] = 0;
  *(short *)(puVar1 + 0xe) = DAT_0052f6f8;
  *(short *)(puVar1 + 0xc) = DAT_0052f6f6;
  if (param_1[1] == 0) {
    *(short *)(puVar1 + 0x12) = DAT_0052f6fc - DAT_0052f6f8;
    *(short *)(puVar1 + 0x10) = DAT_0052f6fa - DAT_0052f6f6;
  }
  param_1[2] = (int)&DAT_0052f6f6;
  FUN_00407095(param_1);
  return;
}


