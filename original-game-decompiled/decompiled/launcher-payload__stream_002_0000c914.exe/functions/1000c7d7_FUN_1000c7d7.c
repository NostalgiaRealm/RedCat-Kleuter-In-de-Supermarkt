
/* ==== FUN_1000c7d7 @ 1000c7d7 ==== 
 * signature: undefined1 * __cdecl FUN_1000c7d7(LPCSTR param_1)
 * body: 1000c7d7-1000c873
 */

undefined1 * __cdecl FUN_1000c7d7(LPCSTR param_1)

{
  int iVar1;
  ushort uVar2;
  undefined1 *puVar3;
  CHAR local_24;
  CHAR local_23 [31];
  
  if (*param_1 != '%') {
    local_24 = '%';
    lstrcpyA(local_23,param_1);
    lstrcatA(&local_24,&DAT_10021850);
    param_1 = &local_24;
  }
  uVar2 = 0;
  if (DAT_100256cc != 0) {
    do {
      iVar1 = lstrcmpiA((LPCSTR)((uint)uVar2 * 0x11 + DAT_10025538),param_1);
      if (iVar1 == 0) break;
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_100256cc);
  }
  lstrcpyA((LPSTR)((uint)uVar2 * 0x11 + DAT_10025538),param_1);
  puVar3 = (undefined1 *)((uint)uVar2 * 0x100 + DAT_10024f38);
  if (DAT_100256cc <= uVar2) {
    DAT_100256cc = DAT_100256cc + 1;
    *puVar3 = 0;
  }
  return puVar3;
}


