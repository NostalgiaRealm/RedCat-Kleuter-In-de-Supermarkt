
/* ==== FUN_0041047e @ 0041047e ==== 
 * signature: undefined __stdcall FUN_0041047e(void)
 * body: 0041047e-004105ec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041047e(void)

{
  ushort uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = (short)uVar2 + 1;
    (&DAT_00538490)[uVar2] = (HCURSOR)0x0;
    uVar2 = (uint)uVar1;
  } while (uVar1 < 0x28);
  DAT_00538530 = (int *)FUN_004a8c73(0x44);
  if (DAT_00538530 != (int *)0x0) {
    *(undefined2 *)(*DAT_00538530 + 0x40) = 0xffff;
    *(undefined2 *)(*DAT_00538530 + 0x42) = 0xff;
  }
  DAT_00538490 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  FUN_004a9151((void *)*DAT_00538530,DAT_005387ac,0x44);
  DAT_00538534 = (int *)FUN_004a8c73(0x44);
  if (DAT_00538534 != (int *)0x0) {
    *(undefined2 *)(*DAT_00538534 + 0x40) = 0xffff;
    *(undefined2 *)(*DAT_00538534 + 0x42) = 0x1ff;
  }
  DAT_00538494 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f01);
  DAT_00538538 = (int *)FUN_004a8c73(0x44);
  if (DAT_00538538 != (int *)0x0) {
    *(undefined2 *)(*DAT_00538538 + 0x40) = 0xffff;
    *(undefined2 *)(*DAT_00538538 + 0x42) = 0x2ff;
  }
  _DAT_00538498 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f03);
  DAT_0053853c = (int *)FUN_004a8c73(0x44);
  if (DAT_0053853c != (int *)0x0) {
    *(undefined2 *)(*DAT_0053853c + 0x40) = 0xffff;
    *(undefined2 *)(*DAT_0053853c + 0x42) = 0x3ff;
  }
  _DAT_0053849c = LoadCursorA(DAT_0053877c,s_PlusCursor_005285c0);
  DAT_00538540 = (int *)FUN_004a8c73(0x44);
  if (DAT_00538540 != (int *)0x0) {
    *(undefined2 *)(*DAT_00538540 + 0x40) = 0xffff;
    *(undefined2 *)(*DAT_00538540 + 0x42) = 0x4ff;
  }
  _DAT_005384a0 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f02);
  DAT_00538544 = (int *)FUN_004a8c73(0x44);
  if (DAT_00538544 != (int *)0x0) {
    *(undefined2 *)(*DAT_00538544 + 0x40) = 0xffff;
    *(undefined2 *)(*DAT_00538544 + 0x42) = 0x5ff;
  }
  _DAT_005384a4 = LoadCursorA(DAT_0053877c,s_InverseArrowCursor_005285ac);
  return;
}


