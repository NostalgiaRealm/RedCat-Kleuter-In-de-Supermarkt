
/* ==== FUN_004a5c25 @ 004a5c25 ==== 
 * signature: undefined __stdcall FUN_004a5c25(void)
 * body: 004a5c25-004a5caa
 */

void FUN_004a5c25(void)

{
  char cVar1;
  undefined *local_4;
  
  if ((DAT_00532c42 == 6) && (DAT_00532c44 != DAT_0052f6d0)) {
    DAT_0052f6d0 = DAT_00532c44;
  }
  if (DAT_0052f6d0 != (undefined *)0x0) {
    FUN_004dda4b(&local_4);
    FUN_004e006e(DAT_0052f6d0);
    cVar1 = FUN_0049b9c1(&DAT_00532c42,(int)DAT_0052f6d0,DAT_00532c3a);
    if (cVar1 == '\0') {
      FUN_004dda5b((short *)&DAT_00532c4c);
      if (DAT_00532b4e == DAT_0052f6d0) {
        FUN_004a5bcc();
      }
    }
    FUN_004e006e(local_4);
  }
  return;
}


