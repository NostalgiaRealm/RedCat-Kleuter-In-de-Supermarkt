
/* ==== FUN_004a2dac @ 004a2dac ==== 
 * signature: undefined __stdcall FUN_004a2dac(void)
 * body: 004a2dac-004a2e2d
 */

void FUN_004a2dac(void)

{
  undefined *local_4;
  
  if ((((*(char *)(DAT_0052f752 + 0x5f31) != '\0') && (DAT_0052aa28 == '\0')) &&
      (*(short *)(**(int **)(*DAT_00532a84 + 0x16) + 0x20) == 8)) &&
     ((DAT_0052aa20 != '\0' &&
      (((DAT_0052aa2c == '\0' && (DAT_0052aa30 == '\0')) || (DAT_0052aa34 != '\0')))))) {
    FUN_004dda4b(&local_4);
    FUN_004e006e(DAT_00532b4e);
    FUN_0042a557(1);
    DAT_0052aa28 = '\x01';
    FUN_004e006e(local_4);
  }
  return;
}


