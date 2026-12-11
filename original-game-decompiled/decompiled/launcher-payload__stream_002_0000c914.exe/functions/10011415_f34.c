
/* ==== f34 @ 10011415 ==== 
 * signature: undefined4 __stdcall f34(int param_1)
 * body: 10011415-100114b3
 */

undefined4 f34(int param_1)

{
  char *pcVar1;
  int iVar2;
  byte *pbVar3;
  void *this;
  byte local_104 [256];
  
                    /* 0x11415  40  f34 */
  if (DAT_100254dc != '\x01') {
    pcVar1 = FUN_10011eb0((char *)local_104,*(char **)(param_1 + 0x20));
    iVar2 = FUN_1001810a(this,local_104);
    pbVar3 = (byte *)FUN_10011eb0((char *)local_104,pcVar1);
    FUN_1000a906(local_104,local_104);
    FUN_1000a91c(DAT_10025814,pbVar3,0xf000);
    iVar2 = FUN_1001554f(local_104,(LPCSTR)DAT_10025814,-1 - iVar2,0,0,0,0,0,(LPSTR)0x0);
    if (iVar2 != 0) {
      return 1;
    }
  }
  return 0;
}


