
/* ==== f31 @ 10010d17 ==== 
 * signature: undefined4 __stdcall f31(char * param_1)
 * body: 10010d17-100110a5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 f31(char *param_1)

{
  char *pcVar1;
  int iVar2;
  SIZE_T SVar3;
  LPCSTR pCVar4;
  LPCSTR pCVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  void *this;
  void *this_00;
  void *this_01;
  void *this_02;
  void *this_03;
  void *this_04;
  void *this_05;
  void *this_06;
  byte *this_07;
  byte *pbVar9;
  byte local_450 [256];
  byte local_350 [256];
  char local_250 [256];
  byte local_150 [256];
  byte local_50 [32];
  byte local_30 [32];
  int local_10;
  int local_c;
  int local_8;
  
                    /* 0x10d17  38  f31 */
  if (*(int *)(DAT_10024f6c + 0x38) != 0) {
    return 0;
  }
  pcVar1 = FUN_10011eb0((char *)local_30,*(char **)(param_1 + 0x20));
  DAT_100256c4 = FUN_1001810a(this,local_30);
  pcVar1 = FUN_10011eb0((char *)local_30,pcVar1);
  FUN_10011ab8((LPCSTR)local_30,local_250);
  local_c = 0;
  if (local_250[0] == 'B') {
    local_8 = 0;
  }
  else {
    if ((local_250[0] != 'N') && (DAT_10025460 != 0)) {
      return 1;
    }
    local_8 = 1;
  }
  pcVar1 = FUN_10011eb0((char *)local_30,pcVar1);
  FUN_10011ab8((LPCSTR)local_30,local_250);
  pcVar1 = FUN_10011eb0((char *)local_150,pcVar1);
  DAT_100256ec = FUN_1001810a(this_00,local_150);
  pcVar1 = FUN_10011eb0((char *)local_150,pcVar1);
  DAT_10024fe0 = FUN_1001810a(this_01,local_150);
  pcVar1 = FUN_10011eb0((char *)local_150,pcVar1);
  _DAT_10025754 = FUN_1001807f(this_02,local_150);
  DAT_1002589c = _DAT_10025754;
  pcVar1 = FUN_10011eb0((char *)local_150,pcVar1);
  iVar2 = FUN_1001807f(this_03,local_150);
  pcVar1 = FUN_10011eb0((char *)local_150,pcVar1);
  local_10 = FUN_1001807f(this_04,local_150);
  param_1 = FUN_10011eb0((char *)local_150,pcVar1);
  SVar3 = FUN_1001807f(this_05,local_150);
  iVar7 = _DAT_10025750;
  if (DAT_10025460 == 0) {
    if (SVar3 == 0) {
      if (DAT_10024ef0 != 0) {
        FUN_1001553a(DAT_10025704);
        DAT_10025704 = (HGLOBAL)0x0;
        DAT_10024ef0 = 0;
        _DAT_10025750 = 0;
        iVar7 = _DAT_10025750;
      }
    }
    else {
      _DAT_10025750 = 0;
      if (DAT_10024ef0 != 0) {
        FUN_1001553a(DAT_10025704);
      }
      DAT_10024ef0 = FUN_10015520(SVar3,&DAT_10025704);
      iVar7 = DAT_10024ef0;
      if (DAT_10024ef0 != 0) {
        *(int *)(DAT_10024f6c + 0xc) = DAT_10024ee4 + iVar2;
        FUN_1000cb38();
        *(int *)(DAT_10024f6c + 0xb0) = DAT_10024ef0;
        DAT_100255dc = 0;
        FUN_1001483b(*(undefined4 *)(DAT_10024f6c + 0x20),(HANDLE)0x0,local_10,0);
        *(undefined4 *)(DAT_10024f6c + 0xb0) = 0;
        iVar7 = DAT_10024ef0;
      }
    }
  }
  _DAT_10025750 = iVar7;
  DAT_10025460 = 1;
  local_150[0] = 0;
LAB_10010f52:
  do {
    if (*param_1 == '\0') {
      if (DAT_10024ef4 != (HWND)0x0) {
        EnableWindow(DAT_10024f00,1);
        DestroyWindow(DAT_10024ef4);
        DAT_10024ef4 = (HWND)0x0;
      }
      DAT_10025460 = 0;
      FUN_10011b3b((LPCSTR)local_30,&DAT_10024b64);
      return 0;
    }
    param_1 = FUN_10011eb0((char *)local_350,param_1);
    pCVar4 = FUN_100160dc((LPCSTR)local_350,9);
    if (pCVar4 == (LPCSTR)0x0) break;
    *pCVar4 = '\0';
    pCVar5 = FUN_100160dc(pCVar4 + 1,9);
    if (pCVar5 == (LPCSTR)0x0) break;
    *pCVar5 = '\0';
    lstrcpyA((LPSTR)local_50,pCVar4 + 1);
    pCVar4 = FUN_100160dc(pCVar5 + 1,9);
    if (pCVar4 == (LPCSTR)0x0) break;
    *pCVar4 = '\0';
    lstrcpyA((LPSTR)local_450,pCVar5 + 1);
    pbVar9 = local_450;
    this_07 = (byte *)(pCVar4 + 1);
    pbVar8 = local_50;
    uVar6 = FUN_1001810a(this_06,this_07);
    uVar6 = FUN_1000abcc(this_07,uVar6,pbVar8,pbVar9);
  } while (uVar6 != 0);
  if ((local_250[0] != '\0') && ((local_8 == 0 || (local_c == 0)))) {
    iVar7 = lstrcmpiA(local_250,(LPCSTR)local_350);
    if (iVar7 == 0) {
      if (local_8 == 0) {
        if (local_150[0] == 0) {
          return 1;
        }
        pbVar8 = local_150;
        goto LAB_10011046;
      }
      local_c = 1;
    }
    lstrcpyA((LPSTR)local_150,(LPCSTR)local_350);
    goto LAB_10010f52;
  }
  pbVar8 = local_350;
LAB_10011046:
  FUN_10011b3b((LPCSTR)local_30,(LPCSTR)pbVar8);
  return 1;
}


