
/* ==== FUN_004091e3 @ 004091e3 ==== 
 * signature: undefined __stdcall FUN_004091e3(int * param_1)
 * body: 004091e3-00409289
 */

void FUN_004091e3(int *param_1)

{
  undefined1 *puVar1;
  ushort uVar2;
  short local_c;
  short local_a;
  
  puVar1 = (undefined1 *)*param_1;
  FUN_00421c35(*(undefined4 *)(puVar1 + 4),(int *)&local_c);
  *puVar1 = (char)param_1[5];
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(*param_1 + 4);
  puVar1[1] = DAT_00536418;
  puVar1[2] = 0xff;
  puVar1[3] = 0;
  *(short *)(puVar1 + 0xe) = DAT_0052f6f8 - local_a;
  *(short *)(puVar1 + 0xc) = DAT_0052f6f6 - local_c;
  uVar2 = FUN_004dd817((ushort *)&DAT_0052f6f6);
  if ((char)uVar2 == '\0') {
    *(short *)(puVar1 + 0x12) = DAT_0052f6fc - DAT_0052f6f8;
    *(short *)(puVar1 + 0x10) = DAT_0052f6fa - DAT_0052f6f6;
  }
  else {
    *(undefined2 *)(*param_1 + 0x12) = 0x20;
    *(undefined2 *)(*param_1 + 0x10) = 0x20;
  }
  param_1[2] = (int)&DAT_0052f6f6;
  return;
}


