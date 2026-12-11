
/* ==== FUN_004ea362 @ 004ea362 ==== 
 * signature: undefined __stdcall FUN_004ea362(void)
 * body: 004ea362-004ea3ca
 */

void FUN_004ea362(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  int local_4;
  
  sVar4 = 0;
  DAT_005371d8 = 0;
  FUN_004dda4b(&local_4);
  sVar1 = *(short *)(local_4 + 0x44);
  FUN_004d9e1c(0);
  sVar2 = FUN_0046c095();
  do {
    iVar3 = FUN_0046c59e((byte)sVar4,sVar2);
    if (iVar3 == 0) {
      (&DAT_00533598)[sVar4] = 1;
    }
    else {
      (&DAT_00533598)[sVar4] = 2;
      DAT_005371d8 = 1;
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 0x100);
  FUN_004d9e1c(sVar1);
  return;
}


