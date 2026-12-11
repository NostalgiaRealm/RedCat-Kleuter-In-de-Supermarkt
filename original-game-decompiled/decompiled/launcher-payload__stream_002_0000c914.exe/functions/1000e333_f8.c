
/* ==== f8 @ 1000e333 ==== 
 * signature: undefined4 __stdcall f8(int param_1)
 * body: 1000e333-1000e3ee
 */

undefined4 f8(int param_1)

{
  char *pcVar1;
  char local_144 [256];
  char local_44 [32];
  char local_24 [32];
  
                    /* 0xe333  45  f8 */
  pcVar1 = FUN_10011eb0(local_44,*(char **)(param_1 + 0x20));
  pcVar1 = FUN_10011eb0(local_24,pcVar1);
  pcVar1 = FUN_10011eb0(&DAT_10025200,pcVar1);
  pcVar1 = FUN_10011eb0(&DAT_10025300,pcVar1);
  pcVar1 = FUN_10011eb0(&DAT_10025000,pcVar1);
  FUN_10011eb0(&DAT_10025100,pcVar1);
  GetPrivateProfileStringA(&DAT_10025300,&DAT_10025000,&DAT_10024b64,local_144,0x100,&DAT_10025200);
  if (local_144[0] == '\0') {
    lstrcpyA(local_144,&DAT_10025100);
  }
  else if (local_44[0] != '0') {
    FUN_100122f8(local_144);
  }
  FUN_10011b3b(local_24,local_144);
  return 0;
}


