
/* ==== FUN_10012695 @ 10012695 ==== 
 * signature: undefined __thiscall FUN_10012695(void * this, LPCSTR param_1, LPSTR param_2)
 * body: 10012695-1001277f
 */

void __thiscall FUN_10012695(void *this,LPCSTR param_1,LPSTR param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *extraout_ECX;
  char *pcVar4;
  char *pcVar5;
  CHAR local_24c [584];
  
  *param_2 = '\0';
  if (DAT_10025100 == '\0') {
    this = &DAT_10021e94;
    pcVar4 = (char *)FUN_10017ef8(&DAT_10021e94);
    if (pcVar4 == (char *)0x0) {
      return;
    }
  }
  else {
    pcVar4 = &DAT_10025100;
  }
  cVar1 = *pcVar4;
  do {
    if (cVar1 == '\0') {
      *param_2 = '\0';
      return;
    }
    while( true ) {
      if (DAT_1002236c < 2) {
        uVar2 = (byte)PTR_DAT_10022160[*pcVar4 * 2] & 8;
        this = PTR_DAT_10022160;
      }
      else {
        pcVar5 = (char *)0x8;
        uVar2 = FUN_10018115(this,(int)*pcVar4,8);
        this = pcVar5;
      }
      if ((uVar2 == 0) && (*pcVar4 != ';')) break;
      pcVar4 = pcVar4 + 1;
    }
    cVar1 = *pcVar4;
    this = param_2;
    if (cVar1 != '\0') {
      do {
        if (cVar1 == ';') break;
        pcVar4 = pcVar4 + 1;
        *(char *)this = cVar1;
        this = (void *)((int)this + 1);
        cVar1 = *pcVar4;
      } while (cVar1 != '\0');
      if ((this != param_2) && (*(char *)((int)this + -1) == '\\')) {
        this = (char *)((int)this + -1);
      }
    }
    *(char *)this = '\0';
    if (this != param_2) {
      lstrcatA(param_2,&DAT_1002134c);
      lstrcatA(param_2,param_1);
      iVar3 = FUN_100136c2(param_2,7,local_24c);
      FUN_1001381c((int)local_24c);
      this = extraout_ECX;
      if (iVar3 == 0) {
        return;
      }
    }
    cVar1 = *pcVar4;
  } while( true );
}


