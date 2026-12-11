
/* ==== FUN_004db214 @ 004db214 ==== 
 * signature: undefined __stdcall FUN_004db214(int param_1)
 * body: 004db214-004db2f7
 */

void FUN_004db214(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_1 != 0) {
    FUN_004db1ba(param_1);
    *(undefined2 *)(param_1 + 0x38) = 0;
    *(undefined2 *)(param_1 + 0x36) = 0;
    *(undefined2 *)(param_1 + 0x3c) = 1;
    *(undefined2 *)(param_1 + 0x3a) = 1;
    FUN_004dc70b(param_1);
    uVar1 = FUN_004db0e9(8);
    *(short *)(param_1 + 0x3e) = (short)uVar1;
    uVar1 = FUN_004db068(8);
    *(short *)(param_1 + 0x42) = (short)uVar1;
    uVar1 = FUN_004db068(1);
    *(short *)(param_1 + 0x44) = (short)uVar1;
    *(undefined2 *)(param_1 + 0xf4) = 0;
    *(ushort *)(param_1 + 0xf2) = 0;
    *(undefined2 *)(param_1 + 0xf6) = 0;
    *(ushort *)(param_1 + 0xf8) = 0xffff;
    *(undefined2 *)(param_1 + 0xfa) = 0xffff;
    *(undefined2 *)(param_1 + 0xfc) = 0xffff;
    *(undefined2 *)(param_1 + 0x10a) = 1;
    *(undefined2 *)(param_1 + 0x10c) = 1;
    uVar2 = FUN_004dd2ba((ushort *)(param_1 + 0xf2));
    *(uint *)(param_1 + 0x116) = uVar2;
    uVar2 = FUN_004dd2ba((ushort *)(param_1 + 0xf8));
    *(undefined2 *)(param_1 + 0x12a) = 0;
    *(uint *)(param_1 + 0x11e) = uVar2;
    *(undefined4 *)(param_1 + 0x126) = 1;
    *(undefined4 *)(param_1 + 0x130) = 0;
    uVar1 = DAT_0052bea8;
    *(undefined2 *)(param_1 + 0x16e) = 0;
    *(undefined4 *)(param_1 + 0x134) = uVar1;
    *(undefined1 *)(param_1 + 0x12e) = (undefined1)DAT_00537ad4;
  }
  return;
}


