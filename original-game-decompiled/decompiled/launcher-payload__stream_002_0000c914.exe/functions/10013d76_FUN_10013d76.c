
/* ==== FUN_10013d76 @ 10013d76 ==== 
 * signature: INT_PTR __cdecl FUN_10013d76(HWND param_1, char * param_2, undefined4 param_3, uint param_4)
 * body: 10013d76-10013e8b
 */

INT_PTR __cdecl FUN_10013d76(HWND param_1,char *param_2,undefined4 param_3,uint param_4)

{
  INT_PTR IVar1;
  
  if (*(int *)(DAT_10024f6c + 0x38) == 0) {
    if (((param_1 == (HWND)0x0) && (param_1 = DAT_10024ef4, DAT_10024ef4 == (HWND)0x0)) &&
       (param_1 = DAT_10025660, DAT_10025660 == (HWND)0x0)) {
      param_1 = DAT_10024f00;
    }
    while( true ) {
      DAT_10025830 = param_4;
      DAT_10025404 = param_3;
      DAT_100254c8 = param_2;
      IVar1 = DialogBoxParamA(DAT_1002581c,(LPCSTR)0x72,param_1,MessageBoxDlg,0);
      DAT_10025828 = 0;
      if (*(int *)(DAT_10024f6c + 0x24) == 4) break;
      if (IVar1 != 2) {
        DAT_10025828 = 0;
        return IVar1;
      }
      if ((((param_4 & 0x40) == 0) && ((param_4 & 0x80) == 0)) &&
         (**(char **)(DAT_10025758 + 0x7c) != '\0')) {
        DAT_10025404 = *(undefined4 *)(DAT_10025758 + 0x48);
        DAT_10025830 = 0x10f;
        DAT_100254c8 = *(char **)(DAT_10025758 + 0x7c);
        IVar1 = DialogBoxParamA(DAT_1002581c,(LPCSTR)0x72,param_1,MessageBoxDlg,0);
        if (IVar1 == 3) {
          return 2;
        }
      }
      if ((param_4 & 0x40) != 0) {
        return 2;
      }
      if ((param_4 & 0x80) != 0) {
        return 2;
      }
    }
  }
  return 1;
}


