
/* ==== FUN_004c02e5 @ 004c02e5 ==== 
 * signature: short __stdcall FUN_004c02e5(void)
 * body: 004c02e5-004c0347
 */

short FUN_004c02e5(void)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  undefined3 extraout_var;
  int iVar4;
  undefined *local_4;
  
  iVar4 = 0;
  sVar3 = FUN_004c0691();
  if (sVar3 == 0) {
    cVar1 = FUN_004b301d();
    if (cVar1 == '\0') {
      iVar4 = FUN_004c0348();
    }
    while (iVar4 != 7) {
      FUN_004dda4b(&local_4);
      bVar2 = FUN_004c03eb();
      FUN_004e006e(local_4);
      iVar4 = CONCAT31(extraout_var,bVar2);
    }
    FUN_004c0786('\0');
    FUN_004c0922();
  }
  return sVar3;
}


