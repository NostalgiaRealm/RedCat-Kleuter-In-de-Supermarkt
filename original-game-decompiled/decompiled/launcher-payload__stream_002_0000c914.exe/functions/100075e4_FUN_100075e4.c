
/* ==== FUN_100075e4 @ 100075e4 ==== 
 * signature: undefined4 __stdcall FUN_100075e4(void)
 * body: 100075e4-1000779b
 */

undefined4 FUN_100075e4(void)

{
  char cVar1;
  int iVar2;
  char *lpString2;
  int iVar3;
  int iVar4;
  CHAR local_108 [256];
  uint local_8;
  
  if (*(int *)(DAT_10024f6c + 0x38) != 0) {
    return 0;
  }
  if (*(char *)(DAT_10024b60 + 0xd) != '\0') {
    lpString2 = FUN_1000c972((char *)(DAT_10024b60 + 0xd));
    FUN_10011ab8((LPCSTR)(DAT_10024b60 + 0xd),local_108);
    iVar3 = lstrcmpiA(local_108,lpString2);
    if (iVar3 != 0) {
      return 0;
    }
  }
  FUN_1000c8ce();
  iVar3 = *(int *)(DAT_10024b60 + 1);
  iVar4 = *(int *)(DAT_10024b60 + 5);
  *(int *)(DAT_10024f6c + 0xc) = DAT_10024ee4 + iVar3;
  if (DAT_100254cc != 0) {
    if (DAT_100256c8 == *(int *)(DAT_10024f6c + 0xc)) goto LAB_1000771d;
    FUN_1001553a(DAT_10025800);
  }
  DAT_100254cc = FUN_10015520(*(SIZE_T *)(DAT_10024b60 + 9),&DAT_10025800);
  DAT_100256c8 = *(int *)(DAT_10024f6c + 0xc);
  if (DAT_100254cc == 0) {
    return 1;
  }
  iVar2 = *(int *)(DAT_10024f6c + 0x20);
  FUN_1000cb38();
  *(int *)(DAT_10024f6c + 0xb0) = DAT_100254cc;
  DAT_100255dc = 0;
  FUN_1001483b(*(undefined4 *)(DAT_10024f6c + 0x20),(HANDLE)0x0,iVar4 - iVar3,0);
  *(undefined4 *)(DAT_10024f6c + 0xb0) = 0;
  if (iVar2 == -1) {
    _lclose(*(HFILE *)(DAT_10024f6c + 0x20));
    *(undefined4 *)(DAT_10024f6c + 0x20) = 0xffffffff;
  }
LAB_1000771d:
  local_8 = 0;
  iVar3 = 0;
  DAT_10024f64 = 0;
  while( true ) {
    iVar4 = FUN_1000779c(local_8);
    if (iVar4 < 0) {
      FUN_1000bf2c(PTR_s_Internal_Error_10021048);
      return 1;
    }
    if (iVar4 == 0x400) break;
    if (iVar4 == 0x800) {
      return 0;
    }
    iVar4 = *(int *)(DAT_10025780 + 1 + iVar4 * 4) + DAT_10025780;
    cVar1 = *(char *)(iVar4 + 4);
    if (cVar1 == '\0') {
      if (iVar3 == 0) {
        return 0;
      }
      local_8 = (uint)(byte)local_108[iVar3 + -1];
      iVar3 = iVar3 + -1;
    }
    else {
      if (cVar1 == '\x01') {
        return 0;
      }
      if (cVar1 == '\x02') {
        cVar1 = *(char *)(iVar4 + 3);
        local_108[iVar3] = (CHAR)local_8;
        iVar3 = iVar3 + 1;
        local_8 = (int)cVar1;
      }
      else if (cVar1 == '\x03') {
        return 1;
      }
    }
  }
  return 1;
}


