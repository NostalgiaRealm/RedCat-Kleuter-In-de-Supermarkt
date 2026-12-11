
/* ==== FUN_10013b47 @ 10013b47 ==== 
 * signature: undefined4 __cdecl FUN_10013b47(byte param_1)
 * body: 10013b47-10013c56
 */

undefined4 __cdecl FUN_10013b47(byte param_1)

{
  int iVar1;
  HWND hWndParent;
  INT_PTR IVar2;
  void *this;
  void *this_00;
  code *lpDialogFunc;
  LPARAM dwInitParam;
  
  if (((param_1 & 0x80) != 0) && ((*DAT_10025514 != '\0' || ((DAT_1002583c & 1) != 0)))) {
    FUN_10011ab8(s_PASSWORD_10021ed4,(LPSTR)DAT_100256d4);
    iVar1 = FUN_10013c57(this,DAT_100256d4);
    while (iVar1 != 0) {
      if (*DAT_100256d4 != 0) {
        FUN_10013d76((HWND)0x0,*(char **)(DAT_10025758 + 0x88),*(undefined4 *)(DAT_10025758 + 0x44),
                     2);
      }
      lstrcpyA(DAT_10025668,*(LPCSTR *)(DAT_10025758 + 0x80));
      lstrcpyA(DAT_10024f48,DAT_10025668);
      lstrcatA(DAT_10024f48,&DAT_10021ed0);
      lstrcpyA(DAT_10025534,*(LPCSTR *)(DAT_10025758 + 0x84));
      dwInitParam = 0;
      lpDialogFunc = PathNameDlg;
      hWndParent = (HWND)FUN_100173c4();
      IVar2 = DialogBoxParamA(DAT_1002581c,&DAT_00000603,hWndParent,lpDialogFunc,dwInitParam);
      if (IVar2 == 2) {
        return 1;
      }
      FUN_10011b3b(s_PASSWORD_10021ed4,(LPCSTR)DAT_100256d4);
      iVar1 = FUN_10013c57(this_00,DAT_100256d4);
    }
    DAT_1002583c = DAT_1002583c & 0xfffffffe;
  }
  return 0;
}


