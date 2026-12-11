
/* ==== FUN_004bc437 @ 004bc437 ==== 
 * signature: int * __stdcall FUN_004bc437(void)
 * body: 004bc437-004bc4bc
 */

int * FUN_004bc437(void)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  
  sVar2 = FUN_00440f02();
  piVar4 = FUN_004a8bb7((int)sVar2);
  if (piVar4 != (int *)0x0) {
    psVar1 = (short *)*piVar4;
    *psVar1 = sVar2;
    FUN_00440ede();
    FUN_004dec63(psVar1 + 1,(short *)&DAT_00538338,(short *)&DAT_00538348);
    sVar7 = 0;
    sVar2 = (short)((int)sVar2 - 10U >> 2);
    if (0 < sVar2) {
      do {
        sVar3 = FUN_00440f02();
        psVar1[sVar7 * 2 + 5] = sVar3;
        sVar3 = FUN_00440f02();
        iVar5 = (int)sVar7;
        iVar6 = (int)sVar7;
        sVar7 = sVar7 + 1;
        psVar1[iVar5 * 2 + 6] = sVar3;
        FUN_004deba4(psVar1 + iVar6 * 2 + 5,(short *)&DAT_00538338,(short *)&DAT_00538348);
      } while (sVar7 < sVar2);
    }
  }
  return piVar4;
}


