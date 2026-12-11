
/* ==== FUN_0046cd6a @ 0046cd6a ==== 
 * signature: undefined __stdcall FUN_0046cd6a(void)
 * body: 0046cd6a-0046cdbb
 */

void FUN_0046cd6a(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  
  sVar4 = 0;
  sVar5 = 0;
  sVar3 = 0;
  sVar1 = 0;
  do {
    sVar2 = sVar1 + 1;
    (&DAT_005355a0)[sVar1] = sVar3;
    sVar3 = sVar3 + 0x1e;
    (&DAT_00535520)[sVar1] = sVar4;
    sVar4 = sVar4 + 0x3b;
    (&DAT_00535560)[sVar1] = sVar5;
    sVar5 = sVar5 + 0xb;
    sVar1 = sVar2;
  } while (sVar2 < 0x20);
  DAT_00529aec = 1;
  return;
}


