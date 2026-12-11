
/* ==== FUN_0042ab17 @ 0042ab17 ==== 
 * signature: undefined __stdcall FUN_0042ab17(uint * param_1)
 * body: 0042ab17-0042abff
 */

void FUN_0042ab17(uint *param_1)

{
  HDC hdc;
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar3 = (uint *)*DAT_0053879c;
  if (param_1 == (uint *)*DAT_0053879c) {
    *DAT_0053879c = *(int *)(*param_1 + 0x1e);
  }
  else {
    do {
      puVar2 = puVar3;
      if (puVar2 == (uint *)0x0) goto LAB_0042ab56;
      puVar3 = *(uint **)(*puVar2 + 0x1e);
    } while (param_1 != *(uint **)(*puVar2 + 0x1e));
    *(undefined4 *)(*puVar2 + 0x1e) = *(undefined4 *)(*param_1 + 0x1e);
  }
LAB_0042ab56:
  if (*(short *)*param_1 < 0) {
    hdc = *(HDC *)((short *)*param_1 + 0x1d);
    if (hdc != (HDC)0x0) {
      DeleteDC(hdc);
      FUN_004db38b((int)hdc);
    }
    *(undefined4 *)(*param_1 + 0x3a) = 0;
  }
  if (*(uint **)(*param_1 + 0x16) != (uint *)0x0) {
    FUN_0042ac94(*(uint **)(*param_1 + 0x16));
  }
  if (*(uint **)(*param_1 + 6) != (uint *)0x0) {
    FUN_004a8dbe(*(uint **)(*param_1 + 6));
  }
  iVar1 = *(int *)(*param_1 + 0xc);
  while (iVar1 != 0) {
    FUN_004dd7cf(*(int *)(**(int **)(*param_1 + 0xc) + 4));
    iVar1 = *(int *)(*param_1 + 0xc);
  }
  iVar1 = *(int *)(*param_1 + 0x10);
  while (iVar1 != 0) {
    FUN_004dd787(*(int *)(**(int **)(*param_1 + 0x10) + 4));
    iVar1 = *(int *)(*param_1 + 0x10);
  }
  if (*(uint **)(*param_1 + 0x32) != (uint *)0x0) {
    FUN_004a8dbe(*(uint **)(*param_1 + 0x32));
  }
  if (*(uint **)(*param_1 + 0x36) != (uint *)0x0) {
    FUN_004a8dbe(*(uint **)(*param_1 + 0x36));
  }
  FUN_004a8dbe(param_1);
  return;
}


