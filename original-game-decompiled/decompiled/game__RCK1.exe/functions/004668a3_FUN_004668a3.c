
/* ==== FUN_004668a3 @ 004668a3 ==== 
 * signature: short __stdcall FUN_004668a3(void)
 * body: 004668a3-004669c7
 */

short FUN_004668a3(void)

{
  int *piVar1;
  short local_14;
  short local_c;
  short sStack_a;
  short local_8;
  short sStack_6;
  
  piVar1 = (int *)FUN_004fef47();
  local_14 = (short)*(undefined4 *)(*piVar1 + 2);
  if (0 < local_14) {
    FUN_004aa872();
  }
  FUN_00466792();
  FUN_004e006e(DAT_00532b4e);
  local_c = (short)*(undefined4 *)(DAT_00532b4e + 0x10);
  sStack_a = (short)((uint)*(undefined4 *)(DAT_00532b4e + 0x10) >> 0x10);
  local_8 = (short)*(undefined4 *)(DAT_00532b4e + 0x14);
  sStack_6 = (short)((uint)*(undefined4 *)(DAT_00532b4e + 0x14) >> 0x10);
  FUN_004ddaae(&local_c);
  FUN_004ddaae(&local_8);
  if (DAT_00532b44 != '\0') {
    FUN_004dfc5f(&local_c,(short *)&DAT_0052df8e,&local_c);
  }
  if (DAT_00532b43 == '\0') {
    if (DAT_00532b44 != '\0') {
      FUN_00501f59((int)DAT_00532b4e,&local_c);
      FUN_0050021e(DAT_00532b4e,sStack_6 - sStack_a,local_8 - local_c,'\0');
      FUN_004fffac(DAT_00532b4e,sStack_a,local_c,'\0');
    }
  }
  else {
    FUN_004decea(sStack_a,local_c);
    FUN_004df68f(sStack_6 - sStack_a,local_8 - local_c);
    FUN_004364d6((int)DAT_00532b4e,(undefined2 *)(DAT_00532b4e + 0x10));
  }
  DAT_00532b6e = 0;
  FUN_00466461();
  FUN_0046613f();
  if (DAT_0052f748 != 0) {
    DAT_0052f748 = -0x6c;
  }
  return DAT_0052f748;
}


