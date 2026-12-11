
/* ==== FUN_1018_020a @ 1018:020a ==== 
 * signature: undefined __cdecl16far FUN_1018_020a(void)
 * body: 1018:020a-1018:0251;1018:0e94-1018:0edb
 */

void __cdecl16far FUN_1018_020a(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined2 unaff_CS;
  bool bVar4;
  int iVar5;
  undefined2 uVar6;
  
  if (DAT_1028_08e6 != 0) {
    bVar4 = false;
    (*DAT_1028_08e4)();
    if (bVar4) {
      do {
        iVar5 = 2;
        FUN_1018_02ee();
        FUN_1018_0e73();
        piVar2 = FUN_1018_0e3c(iVar5);
        if (piVar2 != (int *)0x0) {
          iVar5 = 9;
          if ((char)*piVar2 == 'M') {
            iVar5 = 0xf;
          }
          piVar2 = (int *)((int)piVar2 + iVar5);
          iVar5 = 0x22;
          piVar3 = piVar2;
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            piVar1 = piVar3;
            piVar3 = (int *)((int)piVar3 + 1);
          } while ((char)*piVar1 != '\r');
          *(char *)((int)piVar3 + -1) = '\0';
        }
        uVar6 = 0;
        FATALAPPEXIT(unaff_CS,piVar2,0x1028);
        unaff_CS = 0x1030;
        FATALEXIT(0x1030,0xff,uVar6);
      } while( true );
    }
  }
  FUN_1018_02da();
  FUN_1018_02da();
  FUN_1018_02da();
  return;
}


