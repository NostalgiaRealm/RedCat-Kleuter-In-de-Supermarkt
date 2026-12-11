
/* ==== f17 @ 1000f9a6 ==== 
 * signature: undefined4 __stdcall f17(int param_1)
 * body: 1000f9a6-1000fa43
 */

undefined4 f17(int param_1)

{
  char *pcVar1;
  LPCSTR lpString2;
  char local_244 [256];
  uchar local_144 [256];
  char local_44 [32];
  char local_24 [32];
  
                    /* 0xf9a6  25  f17 */
  pcVar1 = FUN_10011eb0(local_44,*(char **)(param_1 + 0x20));
  pcVar1 = FUN_10011eb0(local_24,pcVar1);
  pcVar1 = FUN_10011eb0((char *)local_144,pcVar1);
  FUN_10011eb0(local_244,pcVar1);
  lpString2 = (LPCSTR)FUN_10017ef8(local_144);
  if (lpString2 == (LPCSTR)0x0) {
    lstrcpyA(&DAT_10025200,local_244);
  }
  else {
    lstrcpynA(&DAT_10025200,lpString2,0xff);
    DAT_100252ff = 0;
    if (local_44[0] != '0') {
      FUN_100122f8(&DAT_10025200);
    }
  }
  FUN_10011b3b(local_24,&DAT_10025200);
  return 0;
}


