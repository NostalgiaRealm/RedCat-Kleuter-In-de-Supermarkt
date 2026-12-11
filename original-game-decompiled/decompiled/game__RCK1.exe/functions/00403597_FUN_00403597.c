
/* ==== FUN_00403597 @ 00403597 ==== 
 * signature: undefined __stdcall FUN_00403597(int * param_1)
 * body: 00403597-0040362e
 */

void FUN_00403597(int *param_1)

{
  ushort uVar1;
  
  *(short *)(*param_1 + 0x12) = DAT_0052f6fc - DAT_0052f6f8;
  *(short *)(*param_1 + 0x10) = DAT_0052f6fa - DAT_0052f6f6;
  uVar1 = FUN_004dd817((ushort *)&DAT_0052f6f6);
  if ((char)uVar1 != '\0') {
    *(undefined2 *)(*param_1 + 0x12) = 0xa0;
    *(undefined2 *)(*param_1 + 0x10) = 1;
  }
  *(short *)(*param_1 + 0xe) = DAT_0052f6f8 + *(short *)(*param_1 + 0x12) / 2;
  *(short *)(*param_1 + 0xc) = DAT_0052f6f6 + *(short *)(*param_1 + 0x10) / 2;
  *(undefined1 *)(*param_1 + 1) = DAT_00536418;
  *(undefined1 *)(*param_1 + 2) = 0xff;
  *(undefined1 *)(*param_1 + 3) = 0;
  return;
}


