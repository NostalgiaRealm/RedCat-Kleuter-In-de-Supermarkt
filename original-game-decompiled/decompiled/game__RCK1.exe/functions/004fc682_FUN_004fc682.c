
/* ==== FUN_004fc682 @ 004fc682 ==== 
 * signature: undefined __stdcall FUN_004fc682(undefined4 * param_1)
 * body: 004fc682-004fc6d4
 */

void FUN_004fc682(undefined4 *param_1)

{
  int iVar1;
  undefined1 local_2c [36];
  undefined *local_8;
  
  iVar1 = FUN_00417827(*(undefined4 *)(DAT_0052f752 + 0x5f0e));
  iVar1 = FUN_004fb9d0(local_2c,iVar1,param_1);
  if (iVar1 != 0) {
    FUN_004dda4b(&local_8);
    FUN_004e006e(DAT_00532b4e);
    FUN_004fbddf((int)local_2c);
    FUN_004e006e(local_8);
  }
  return;
}


