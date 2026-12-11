
/* ==== FUN_004073e9 @ 004073e9 ==== 
 * signature: undefined __stdcall FUN_004073e9(int param_1, int param_2, undefined4 * param_3, short * param_4)
 * body: 004073e9-00407478
 */

void FUN_004073e9(int param_1,int param_2,undefined4 *param_3,short *param_4)

{
  undefined4 uVar1;
  
  uVar1 = param_3[1];
  *(undefined4 *)param_4 = *param_3;
  *(undefined4 *)(param_4 + 2) = uVar1;
  if (param_2 == 7) {
    param_4[2] = param_4[2] - (short)*(char *)(param_1 + 0x1a);
    param_4[3] = param_4[3] - (short)*(char *)(param_1 + 0x1a);
    FUN_004de4dd(param_4,(short)*(char *)(param_1 + 0x18),(short)*(char *)(param_1 + 0x18));
    if (*(char *)(param_1 + 0x1b) == '\x01') {
      param_4[3] = param_4[3] + -0x10;
    }
    FUN_004de4dd(param_4,(short)*(char *)(param_1 + 0x19),
                 (short)(*(char *)(param_1 + 0x19) / '\x02'));
  }
  else if (param_2 == 8) {
    FUN_004de4dd(param_4,2,2);
  }
  else if ((8 < param_2) && (param_2 < 0xb)) {
    param_4[1] = param_4[1] + 0x10;
  }
  return;
}


