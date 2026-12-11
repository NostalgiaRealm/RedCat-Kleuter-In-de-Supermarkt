
/* ==== FUN_004e2b28 @ 004e2b28 ==== 
 * signature: undefined __stdcall FUN_004e2b28(short param_1)
 * body: 004e2b28-004e2b8d
 */

void FUN_004e2b28(short param_1)

{
  int *piVar1;
  int *local_4;
  
  *DAT_00538714 = 0;
  if (param_1 == 0) {
    DAT_0052bfb8 = DAT_00536c70;
    piVar1 = DAT_0052bfb8;
  }
  else {
    local_4 = DAT_0052bfb0;
    if (DAT_0052bfb0 == (int *)0x0) goto LAB_004e2b74;
    do {
      piVar1 = local_4;
      if (*(short *)((int)local_4 + 0x8a) == param_1) break;
      local_4 = (int *)*local_4;
      piVar1 = DAT_0052bfb8;
    } while (local_4 != (int *)0x0);
  }
  DAT_0052bfb8 = piVar1;
  if (local_4 != (int *)0x0) {
    DAT_00536bec = 0;
    return;
  }
LAB_004e2b74:
  *DAT_00538714 = 0xff3f;
  DAT_00536bec = 0;
  return;
}


