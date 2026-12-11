
/* ==== FUN_1001527c @ 1001527c ==== 
 * signature: undefined __cdecl FUN_1001527c(LPCSTR param_1)
 * body: 1001527c-10015375
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_1001527c(LPCSTR param_1)

{
  bool bVar1;
  int iVar2;
  HWND pHVar3;
  undefined3 extraout_var;
  uint uVar4;
  uint local_c;
  int local_8;
  
  uVar4 = 1;
  DAT_10025400 = 1;
  if (DAT_10024ed8 == (code *)0x0) {
    SetDlgItemTextA(DAT_10025660,0xef5,param_1);
  }
  else {
    DAT_1002572e = DAT_100256cc;
    _DAT_1002573c = DAT_10021030;
    _DAT_10025740 = &DAT_10024b64;
    FUN_10015376(&local_8,&local_c);
    if (DAT_100255dc == 0) {
      iVar2 = 0;
    }
    else {
      if ((DAT_10024f04._2_1_ & 1) == 0) {
        iVar2 = *(int *)(DAT_10024f6c + 0x1c);
      }
      else {
        iVar2 = *(int *)(DAT_10024f6c + 0x18);
      }
      if (2000000 < (uint)(iVar2 - DAT_10025508)) {
        uVar4 = 10;
      }
      iVar2 = ((((uint)(iVar2 - DAT_10025508) / uVar4) * 1000) / DAT_100255dc) * uVar4;
    }
    pHVar3 = (HWND)(*DAT_10024ed8)(1,(byte)DAT_10025824 & 0xf,&DAT_10025720,param_1,
                                   (uint)(local_8 * 1000) / local_c,iVar2);
    if (pHVar3 != (HWND)0x0) {
      bVar1 = FUN_1000cb6c(pHVar3);
      if (CONCAT31(extraout_var,bVar1) != 0) {
        *(undefined4 *)(DAT_10024f6c + 0x24) = 1;
      }
    }
    DAT_10025660 = DAT_10025578;
  }
  return;
}


