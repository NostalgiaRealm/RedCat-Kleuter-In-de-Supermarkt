
/* ==== FUN_1000cbb4 @ 1000cbb4 ==== 
 * signature: undefined4 __stdcall FUN_1000cbb4(void)
 * body: 1000cbb4-1000ccd6
 */

undefined4 FUN_1000cbb4(void)

{
  int iVar1;
  char *pcVar2;
  LPCSTR _Source;
  char *_Dest;
  size_t _Count;
  
  _Dest = DAT_10025520;
  iVar1 = FUN_1000b1de();
  if (iVar1 != 0) {
    return 1;
  }
  while( true ) {
    if (*(int *)(DAT_10024f6c + 0x24) != 0) {
      return 0;
    }
    if (*(char *)(DAT_10024f6c + 0x28) != '\0') break;
    if (*DAT_10024b60 == '?') {
      return 0;
    }
    if (*DAT_10024b60 == '\0') {
      pcVar2 = FUN_1000c972(DAT_10024b60 + 0x2b);
      for (iVar1 = DAT_100256c0; iVar1 != 0; iVar1 = iVar1 + -1) {
        pcVar2 = FUN_1000c972(pcVar2);
      }
      if ((((DAT_10024b60[1] & 4U) == 0) && (*pcVar2 == '\0')) &&
         (((DAT_10024f04._2_1_ & 0x40) == 0 || ((DAT_10024b60[2] & 8U) != 0)))) {
        _Count = 0x40;
        _Source = FUN_1000c6c5(DAT_10024b60 + 0x2b);
        _strncpy(_Dest,_Source,_Count);
        _Dest[0x3f] = '\0';
        iVar1 = *(int *)(DAT_10024b60 + 3);
        *(int *)(_Dest + 0x40) = iVar1;
        *(int *)(_Dest + 0x44) = *(int *)(DAT_10024b60 + 7) - iVar1;
        *(uint *)(_Dest + 0x50) = (uint)*(ushort *)(DAT_10024b60 + 0xb);
        *(uint *)(_Dest + 0x54) = (uint)*(ushort *)(DAT_10024b60 + 0xd);
        *(undefined4 *)(_Dest + 0x48) = *(undefined4 *)(DAT_10024b60 + 0xf);
        *(undefined4 *)(_Dest + 0x4c) = *(undefined4 *)(DAT_10024b60 + 0x27);
        _Dest[0x58] = DAT_10024b60[1];
        DAT_100254f8 = DAT_100254f8 + 1;
        if (0xfff < DAT_100254f8) {
          return 0;
        }
        _Dest = _Dest + 0x5c;
      }
    }
    FUN_1000a88e();
  }
  return 0;
}


