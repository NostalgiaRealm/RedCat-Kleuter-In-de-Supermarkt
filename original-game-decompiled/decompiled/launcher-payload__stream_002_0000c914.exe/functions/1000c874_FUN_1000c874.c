
/* ==== FUN_1000c874 @ 1000c874 ==== 
 * signature: undefined __stdcall FUN_1000c874(void)
 * body: 1000c874-1000c8cd
 */

void FUN_1000c874(void)

{
  int iVar1;
  ushort uVar2;
  
  DAT_10024fec = 0;
  uVar2 = 0;
  if (DAT_100256cc != 0) {
    do {
      iVar1 = lstrcmpiA((LPCSTR)((uint)uVar2 * 0x11 + DAT_10025538),s__BACKUPDIR__10021b64);
      if (iVar1 == 0) break;
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_100256cc);
    if ((uVar2 < DAT_100256cc) && (*(char *)((uint)uVar2 * 0x100 + DAT_10024f38) != '\0')) {
      DAT_10024fec = (undefined1)uVar2;
    }
  }
  return;
}


