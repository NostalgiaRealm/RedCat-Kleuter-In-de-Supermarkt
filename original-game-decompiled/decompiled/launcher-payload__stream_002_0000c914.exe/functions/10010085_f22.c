
/* ==== f22 @ 10010085 ==== 
 * signature: undefined4 __stdcall f22(int param_1)
 * body: 10010085-10010151
 */

undefined4 f22(int param_1)

{
  char *pcVar1;
  void *this;
  char local_144 [256];
  char local_44 [32];
  char local_24 [32];
  
                    /* 0x10085  30  f22 */
  pcVar1 = FUN_10011eb0(local_44,*(char **)(param_1 + 0x20));
  pcVar1 = FUN_10011eb0(local_24,pcVar1);
  pcVar1 = FUN_10011eb0(&DAT_10025000,pcVar1);
  pcVar1 = FUN_10011eb0(local_144,pcVar1);
  pcVar1 = FUN_10011eb0(&DAT_10025100,pcVar1);
  FUN_10011eb0(&DAT_10025200,pcVar1);
  DAT_10025300 = '\0';
  if (DAT_10025200 == '\0') {
    FUN_10012695(this,&DAT_10025000,&DAT_10025300);
  }
  else {
    DAT_10025475 = 1;
    DialogBoxParamA(DAT_1002581c,(LPCSTR)0x67,*(HWND *)(param_1 + 4),SearchDlg,0);
  }
  if (DAT_10025300 == '\0') {
    pcVar1 = local_144;
  }
  else {
    if (local_44[0] != '0') {
      FUN_100122f8(&DAT_10025300);
    }
    pcVar1 = &DAT_10025300;
  }
  FUN_10011b3b(local_24,pcVar1);
  return 0;
}


