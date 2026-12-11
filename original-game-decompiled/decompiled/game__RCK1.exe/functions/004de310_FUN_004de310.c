
/* ==== FUN_004de310 @ 004de310 ==== 
 * signature: undefined __stdcall FUN_004de310(int param_1)
 * body: 004de310-004de3c1
 */

void FUN_004de310(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(DAT_005385c4 + 6);
  uVar2 = *(undefined4 *)(DAT_005385c4 + 10);
  *(undefined2 *)(param_1 + 0x34) = 1;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined2 *)(param_1 + 0x36) = 1;
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  *(undefined2 *)(param_1 + 0x38) = 8;
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined2 *)(param_1 + 0x32) = 0;
  FUN_004dd47f(DAT_005387d8);
  FUN_004db7c6(DAT_005386d8);
  FUN_004df3f4(DAT_005386d8);
  *(undefined2 *)(param_1 + 0x42) = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  *(undefined2 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined2 *)(param_1 + 0x4a) = 0xc;
  *(undefined2 *)(param_1 + 0x48) = 1;
  *(undefined2 *)(param_1 + 0x58) = 0;
  FUN_004d8ba8(*(int **)(param_1 + 0x18),0xc001,0xc001,0x3fff,0x3fff);
  FUN_004d8ba8(*(int **)(param_1 + 0x1c),0xc001,0xc001,0x3fff,0x3fff);
  FUN_004ff609(param_1);
  SetTextAlign(DAT_0052bef8,0x18);
  return;
}


