
/* ==== FUN_004ff4d1 @ 004ff4d1 ==== 
 * signature: undefined __stdcall FUN_004ff4d1(undefined * param_1)
 * body: 004ff4d1-004ff5cb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ff4d1(undefined *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  _DAT_0052c408 = 1;
  DAT_0052c404 = param_1;
  if (DAT_0052c4fc != 0) {
    FUN_0050082d(2);
  }
  puVar2 = (undefined4 *)(param_1 + 0x82);
  FUN_004dda4b(&DAT_0053785c);
  FUN_004e006e(param_1);
  DAT_0052c418 = DAT_0052c418 + 1;
  puVar1 = (undefined4 *)(param_1 + 0x18);
  UpdateWindow(*(HWND *)(*(int *)*puVar2 + 0x10));
  DAT_0052c418 = DAT_0052c418 + -1;
  FUN_004d86f7((undefined4 *)*puVar1,DAT_0052c378);
  DAT_0052c374 = param_1;
  iVar3 = (&DAT_00537870)[*(short *)(param_1 + 0x5a)];
  FUN_004d86f7(*(undefined4 **)(param_1 + 0x7a),DAT_0052bf24);
  FUN_004dc587(*(HWND *)(*(int *)*puVar2 + 0x10),iVar3,DAT_0052bf24);
  FUN_004d8b80(DAT_0052c378,DAT_0052bf24,(int *)*puVar1);
  FUN_004d8b96(*(int **)(param_1 + 0x7a));
  *(ushort *)(*(int *)*puVar2 + 0x14) = *(ushort *)(*(int *)*puVar2 + 0x14) & 0xfeff;
  FUN_004d86f7((undefined4 *)*puVar1,DAT_0052bf24);
  FUN_004dc5f5(iVar3,DAT_0052bf24);
  FUN_004d83f4(*(HDC *)(iVar3 + 10),DAT_0052bf24);
  DAT_0052c404 = (undefined *)0x0;
  return;
}


