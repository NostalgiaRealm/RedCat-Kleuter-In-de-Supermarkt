
/* ==== FUN_00457784 @ 00457784 ==== 
 * signature: undefined4 __stdcall FUN_00457784(int param_1, short param_2)
 * body: 00457784-00457830
 */

undefined4 FUN_00457784(int param_1,short param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (DAT_0052c4fc != 0) {
    FUN_0050082d(2);
  }
  DAT_0052c418 = DAT_0052c418 + 1;
  puVar1 = (undefined4 *)(param_1 + 0x82);
  UpdateWindow(*(HWND *)(*(int *)*puVar1 + 0x10));
  DAT_0052c418 = DAT_0052c418 + -1;
  FUN_004d86f7(*(undefined4 **)(param_1 + 0x7a),DAT_0052bf24);
  FUN_004dc587(*(HWND *)(*(int *)*puVar1 + 0x10),(&DAT_00537870)[*(short *)(param_1 + 0x5a)],
               DAT_0052bf24);
  FUN_004d8b80(*(int **)(param_1 + 0x18),DAT_0052bf24,DAT_0052bf24);
  if ((param_2 != 0) && (uVar2 = FUN_004d89f2(DAT_0052bf24), (char)uVar2 != '\0')) {
    *(ushort *)(*(int *)*puVar1 + 0x14) = *(ushort *)(*(int *)*puVar1 + 0x14) & 0xfeff;
    FUN_004d8b96(*(int **)(param_1 + 0x7a));
    return 0;
  }
  return 1;
}


