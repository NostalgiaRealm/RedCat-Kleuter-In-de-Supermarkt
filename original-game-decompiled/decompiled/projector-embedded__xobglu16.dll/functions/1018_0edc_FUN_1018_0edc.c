
/* ==== FUN_1018_0edc @ 1018:0edc ==== 
 * signature: undefined __cdecl16near FUN_1018_0edc(void)
 * body: 1018:0edc-1018:0f08
 */

void __cdecl16near FUN_1018_0edc(void)

{
  int *piVar1;
  int *piVar2;
  int in_AX;
  int iVar3;
  int in_CX;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar6 = DAT_1028_0888;
  LOCK();
  DAT_1028_0888 = 0x1000;
  UNLOCK();
  uVar5 = 0x1018;
  iVar3 = FUN_1018_1e9e(in_AX);
  DAT_1028_0888 = uVar6;
  if (iVar3 != 0) {
    return;
  }
  do {
    FUN_1018_02ee();
    FUN_1018_0e73();
    piVar2 = FUN_1018_0e3c(in_CX);
    if (piVar2 != (int *)0x0) {
      iVar3 = 9;
      if ((char)*piVar2 == 'M') {
        iVar3 = 0xf;
      }
      piVar2 = (int *)((int)piVar2 + iVar3);
      iVar3 = 0x22;
      piVar4 = piVar2;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        piVar1 = piVar4;
        piVar4 = (int *)((int)piVar4 + 1);
      } while ((char)*piVar1 != '\r');
      *(char *)((int)piVar4 + -1) = '\0';
    }
    uVar6 = 0;
    FATALAPPEXIT(uVar5,piVar2,0x1028);
    uVar5 = 0x1030;
    FATALEXIT(0x1030,0xff,uVar6);
    in_CX = 2;
  } while( true );
}


