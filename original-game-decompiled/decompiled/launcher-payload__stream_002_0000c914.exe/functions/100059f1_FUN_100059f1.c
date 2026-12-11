
/* ==== FUN_100059f1 @ 100059f1 ==== 
 * signature: undefined __stdcall FUN_100059f1(void)
 * body: 100059f1-10005a68
 */

void FUN_100059f1(void)

{
  char *pcVar1;
  byte *pbVar2;
  LPCSTR pCVar3;
  int iVar4;
  byte local_104 [256];
  
  if ((*(byte *)(DAT_10024b60 + 2) & 0x80) != 0) {
    pcVar1 = FUN_1000c972((char *)(DAT_10024b60 + 0x2b));
    for (iVar4 = DAT_100256c0; iVar4 != 0; iVar4 = iVar4 + -1) {
      pcVar1 = FUN_1000c972(pcVar1);
    }
    pbVar2 = (byte *)FUN_1000c972(pcVar1);
    FUN_1000a906(local_104,pbVar2);
    pCVar3 = FUN_10016116((LPCSTR)local_104,0x5c);
    FUN_10005a69((LPCSTR)local_104,(int)pCVar3 - (int)local_104);
    return;
  }
  FUN_10005d45();
  return;
}


