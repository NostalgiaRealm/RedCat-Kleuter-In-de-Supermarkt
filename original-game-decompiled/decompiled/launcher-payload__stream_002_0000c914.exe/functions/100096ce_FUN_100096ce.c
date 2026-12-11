
/* ==== FUN_100096ce @ 100096ce ==== 
 * signature: undefined __cdecl FUN_100096ce(HWND param_1, int param_2)
 * body: 100096ce-100096fd
 */

void __cdecl FUN_100096ce(HWND param_1,int param_2)

{
  char cVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)0x0;
  cVar1 = *(char *)(&DAT_10025780)[DAT_10024f64];
  if (0 < cVar1) {
    do {
      FUN_100096fe(param_1,param_2,pbVar2);
      pbVar2 = pbVar2 + 1;
    } while ((int)pbVar2 < (int)cVar1);
  }
  return;
}


