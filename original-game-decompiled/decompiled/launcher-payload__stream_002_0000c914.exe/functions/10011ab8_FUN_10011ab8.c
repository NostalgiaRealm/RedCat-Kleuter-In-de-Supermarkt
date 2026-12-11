
/* ==== FUN_10011ab8 @ 10011ab8 ==== 
 * signature: undefined __cdecl FUN_10011ab8(LPCSTR param_1, LPSTR param_2)
 * body: 10011ab8-10011b3a
 */

void __cdecl FUN_10011ab8(LPCSTR param_1,LPSTR param_2)

{
  int iVar1;
  ushort uVar2;
  CHAR local_24;
  CHAR local_23 [31];
  
  *param_2 = '\0';
  if (*param_1 != '\0') {
    local_24 = '%';
    lstrcpyA(local_23,param_1);
    lstrcatA(&local_24,&DAT_10021850);
    uVar2 = 0;
    if (DAT_100256cc != 0) {
      do {
        iVar1 = lstrcmpiA((LPCSTR)((uint)uVar2 * 0x11 + DAT_10025538),&local_24);
        if (iVar1 == 0) break;
        uVar2 = uVar2 + 1;
      } while (uVar2 < DAT_100256cc);
      if (uVar2 < DAT_100256cc) {
        lstrcpyA(param_2,(LPCSTR)((uint)uVar2 * 0x100 + DAT_10024f38));
      }
    }
  }
  return;
}


