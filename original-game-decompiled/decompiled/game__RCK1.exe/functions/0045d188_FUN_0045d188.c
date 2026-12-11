
/* ==== FUN_0045d188 @ 0045d188 ==== 
 * signature: undefined __stdcall FUN_0045d188(int param_1)
 * body: 0045d188-0045d21d
 */

void FUN_0045d188(int param_1)

{
  undefined4 uVar1;
  
  *(undefined2 *)(param_1 + 4) = 1;
  *(undefined2 *)(param_1 + 6) = 1;
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_00437c25(param_1);
  FUN_0040ac6b((uint *)(param_1 + 0x1c));
  *(undefined2 *)(param_1 + 0x48) = 0xffff;
  if (DAT_00532b38 != '\0') {
    uVar1 = FUN_0045d123(param_1);
    FUN_004c0c31();
    FUN_0045d123(uVar1);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x4a) = 0;
  *(undefined1 *)(param_1 + 0x4b) = 0;
  *(undefined1 *)(param_1 + 0x4e) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 1;
  *(undefined1 *)(param_1 + 0x56) = 0;
  uVar1 = FUN_004b98ef();
  *(undefined4 *)(param_1 + 0x5e) = uVar1;
  *(undefined4 *)(param_1 + 0xa04) = 0x3c;
  *(undefined1 *)(param_1 + 0xa08) = 0;
  FUN_0042edf3();
  return;
}


