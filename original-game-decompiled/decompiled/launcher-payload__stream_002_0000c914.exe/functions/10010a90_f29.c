
/* ==== f29 @ 10010a90 ==== 
 * signature: undefined4 __stdcall f29(int param_1)
 * body: 10010a90-10010b1e
 */

undefined4 f29(int param_1)

{
  char *pcVar1;
  HWND hWndParent;
  code *lpDialogFunc;
  LPARAM dwInitParam;
  char local_104 [256];
  
                    /* 0x10a90  35  f29 */
  pcVar1 = FUN_10011eb0(local_104,*(char **)(param_1 + 0x20));
  FUN_10011eb0(&DAT_10025200,pcVar1);
  if (local_104[0] == '1') {
    FUN_1001787e(&DAT_10025200);
  }
  else if (((DAT_10025200 == '\0') || (*(int *)(DAT_10024f6c + 0x38) != 0)) || (DAT_1002582c == 0))
  {
    FUN_1000717f();
  }
  else {
    FUN_1000c8ce();
    dwInitParam = 0;
    lpDialogFunc = SearchDlg;
    DAT_10025475 = 2;
    hWndParent = (HWND)FUN_100173c4();
    DialogBoxParamA(DAT_1002581c,(LPCSTR)0x67,hWndParent,lpDialogFunc,dwInitParam);
  }
  return 0;
}


