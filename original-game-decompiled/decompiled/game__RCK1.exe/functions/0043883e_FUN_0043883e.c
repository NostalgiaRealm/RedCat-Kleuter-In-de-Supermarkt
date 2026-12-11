
/* ==== FUN_0043883e @ 0043883e ==== 
 * signature: undefined __stdcall FUN_0043883e(int param_1, undefined2 param_2, undefined4 * param_3)
 * body: 0043883e-00438917
 */

void FUN_0043883e(int param_1,undefined2 param_2,undefined4 *param_3)

{
  short *psVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  *(undefined2 *)(param_1 + 0x36) = param_2;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  uVar4 = FUN_004169b7(0);
  *(undefined4 *)(param_1 + 0x2a) = uVar4;
  FUN_004e015a((undefined2 *)(param_1 + 0x32),0x12,0x12);
  *(undefined1 *)(param_1 + 0x47) = 1;
  uVar4 = *param_3;
  uVar2 = param_3[1];
  psVar1 = (short *)(param_1 + 0x1e);
  *(undefined4 *)(param_1 + 0xc) = uVar4;
  *(undefined4 *)psVar1 = uVar4;
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  *(undefined4 *)(param_1 + 0x22) = uVar2;
  if (*(short *)(param_1 + 0x36) == 0x1a) {
    FUN_004de4dd(psVar1,0x12,0x12);
  }
  FUN_004e015a((undefined2 *)(param_1 + 0x26),
               *(short *)(param_1 + 0x24) - *(short *)(param_1 + 0x20),
               *(short *)(param_1 + 0x22) - *psVar1);
  *(undefined2 *)(param_1 + 0x2e) = 1;
  *(undefined2 *)(param_1 + 0x6c) = 0xc;
  if (DAT_00529ae4 == 0) {
    *(undefined2 *)(param_1 + 0x6e) = 0x15;
  }
  else {
    uVar3 = FUN_0046be03();
    *(undefined2 *)(param_1 + 0x6e) = uVar3;
  }
  *(undefined1 *)(param_1 + 0x1b8) = 0;
  *(undefined1 *)(param_1 + 0xb2) = 0;
  *(undefined2 *)(param_1 + 0x70) = *(undefined2 *)(param_1 + 0x6c);
  *(undefined2 *)(param_1 + 0x3a) = 1;
  *(undefined2 *)(param_1 + 0x38) = 1;
  return;
}


