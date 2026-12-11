
/* ==== FUN_00435289 @ 00435289 ==== 
 * signature: undefined __stdcall FUN_00435289(undefined4 param_1, char param_2)
 * body: 00435289-00435335
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00435289(undefined4 param_1,char param_2)

{
  undefined *local_4;
  
  FUN_004364f4((undefined2 *)&DAT_00532b46);
  FUN_004dda4b(&local_4);
  FUN_004e006e(DAT_00532b4e);
  _DAT_0052e5a0 = *(undefined4 *)(**(int **)(DAT_00532b4e + 0x1c) + 2);
  _DAT_0052e5a4 = *(undefined4 *)(**(int **)(DAT_00532b4e + 0x1c) + 6);
  if (DAT_0052f6d8 != '\0') {
    FUN_004f659b();
  }
  FUN_00434de3(param_2);
  *(undefined1 *)(DAT_0052f752 + 0x5f31) = *(undefined1 *)(DAT_0052f752 + 0x5f2e);
  if (DAT_00536638 != '\0') {
    DAT_00536638 = '\0';
    FUN_00420fa2(4);
  }
  FUN_004dd4cf((undefined2 *)&DAT_0052e5a0);
  FUN_004e006e(local_4);
  if (DAT_0052f6d8 != '\0') {
    FUN_004f6663();
    DAT_0052f6d8 = '\0';
  }
  return;
}


