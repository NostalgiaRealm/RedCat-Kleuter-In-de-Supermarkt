
/* ==== FUN_004bf50b @ 004bf50b ==== 
 * signature: undefined __stdcall FUN_004bf50b(void)
 * body: 004bf50b-004bf590
 */

void FUN_004bf50b(void)

{
  char cVar1;
  int iVar2;
  
  if ((*(char *)(DAT_0052f752 + 0x5f31) == '\0') && (DAT_0052f70b == '\0')) {
    FUN_004032a3(DAT_0052f752);
  }
  else {
    iVar2 = FUN_004ed1db(*(int **)(DAT_0052e5d8 + 0x96));
    if (iVar2 != -1) {
      FUN_004ed176(*(uint **)(DAT_0052e5d8 + 0x96));
      FUN_0043429f(&DAT_00532b3a);
    }
    cVar1 = DAT_00532b42;
    FUN_004f6758();
    DAT_0052f70b = '\0';
    if ((cVar1 == '\0') || (*(int *)(DAT_0052e5d8 + 0xa6) == 0)) {
      FUN_00436229();
    }
    FUN_004be5e1();
  }
  FUN_004c01b7('\0');
  return;
}


