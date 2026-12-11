
/* ==== FUN_1000a39f @ 1000a39f ==== 
 * signature: undefined4 __cdecl FUN_1000a39f(int param_1)
 * body: 1000a39f-1000a3cf
 */

undefined4 __cdecl FUN_1000a39f(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (-1 < DAT_10024f64) {
    piVar2 = &DAT_10025680;
    do {
      if (*piVar2 == param_1) break;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 <= DAT_10024f64);
    if (iVar1 <= DAT_10024f64) {
      return (&DAT_10025780)[iVar1];
    }
  }
  return 0;
}


