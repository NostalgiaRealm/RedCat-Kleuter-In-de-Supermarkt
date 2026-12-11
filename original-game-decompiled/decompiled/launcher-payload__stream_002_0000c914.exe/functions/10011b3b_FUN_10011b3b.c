
/* ==== FUN_10011b3b @ 10011b3b ==== 
 * signature: undefined __cdecl FUN_10011b3b(LPCSTR param_1, LPCSTR param_2)
 * body: 10011b3b-10011ce0
 */

void __cdecl FUN_10011b3b(LPCSTR param_1,LPCSTR param_2)

{
  int iVar1;
  LPCSTR pCVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  CHAR local_30;
  CHAR local_2f [31];
  uint local_10;
  LPCSTR local_c;
  uint local_8;
  
  local_30 = '%';
  lstrcpyA(local_2f,param_1);
  lstrcatA(&local_30,&DAT_10021850);
  iVar1 = lstrlenA(param_2);
  local_8 = (iVar1 + 0x100) / 0x100;
  if ((short)local_8 == 0) {
    local_8 = 1;
  }
  param_1 = (LPCSTR)0x0;
  if (DAT_100256cc != 0) {
    do {
      iVar1 = lstrcmpiA((LPCSTR)(((uint)param_1 & 0xffff) * 0x11 + DAT_10025538),&local_30);
      if (iVar1 == 0) break;
      param_1 = param_1 + 1;
    } while ((ushort)param_1 < DAT_100256cc);
    pCVar2 = param_1;
    if ((ushort)param_1 < DAT_100256cc) {
      do {
        pCVar2 = pCVar2 + 1;
        if (DAT_100256cc <= (ushort)pCVar2) break;
      } while (*(char *)(((uint)pCVar2 & 0xffff) * 0x11 + DAT_10025538) == '\0');
      uVar3 = local_8 & 0xffff;
      uVar4 = (uint)param_1 & 0xffff;
      local_10 = (uint)pCVar2 & 0xffff;
      uVar5 = uVar3 + uVar4;
      local_c = pCVar2;
      if (local_10 != uVar5) {
        if ((ushort)pCVar2 < DAT_100256cc) {
          FUN_10018b70((undefined4 *)(uVar5 * 0x100 + DAT_10024f38),
                       (undefined4 *)(local_10 * 0x100 + DAT_10024f38),
                       (local_10 * 0xffffff + (uint)DAT_100256cc) * 0x100);
          FUN_10018b70((undefined4 *)(uVar5 * 0x11 + DAT_10025538),
                       (undefined4 *)(((uint)local_c & 0xffff) * 0x11 + DAT_10025538),
                       (uint)DAT_100256cc * 0x11 + ((uint)local_c & 0xffff) * -0x11);
        }
        DAT_100256cc = DAT_100256cc + ((ushort)param_1 - (short)local_c) + (short)local_8;
      }
      goto LAB_10011caf;
    }
  }
  uVar4 = (uint)param_1 & 0xffff;
  uVar3 = local_8 & 0xffff;
  uVar5 = uVar3 + uVar4;
  if (0x20c < uVar5) {
    return;
  }
  lstrcpyA((LPSTR)(uVar4 * 0x11 + DAT_10025538),&local_30);
  DAT_100256cc = DAT_100256cc + (ushort)local_8;
LAB_10011caf:
  if (1 < (ushort)local_8) {
    iVar6 = uVar5 * 0x11;
    iVar1 = uVar3 - 1;
    do {
      iVar6 = iVar6 + -0x11;
      *(undefined1 *)(iVar6 + DAT_10025538) = 0;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  lstrcpyA((LPSTR)(uVar4 * 0x100 + DAT_10024f38),param_2);
  return;
}


