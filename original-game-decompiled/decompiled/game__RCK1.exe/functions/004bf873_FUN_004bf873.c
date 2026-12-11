
/* ==== FUN_004bf873 @ 004bf873 ==== 
 * signature: undefined __stdcall FUN_004bf873(void)
 * body: 004bf873-004bf8d9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004bf873(void)

{
  short sVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_004fef47();
  DAT_00532c06 = *(undefined4 *)(*piVar2 + 2);
  DAT_00532c0a = *(undefined4 *)(*piVar2 + 6);
  if (0 < (short)DAT_00532c06) {
    sVar1 = FUN_004aa872();
    DAT_00532c06._0_2_ = (short)DAT_00532c06 - sVar1;
  }
  _DAT_00532c12 = (undefined2)DAT_00532c0a;
  _DAT_00532c10 = 0x46;
  _DAT_00532c0e = 0x46;
  _DAT_00532c14 = 0x3fff;
  FUN_004de4dd((short *)&DAT_00532c06,6,6);
  return;
}


