
/* ==== FUN_004027da @ 004027da ==== 
 * signature: undefined __cdecl FUN_004027da(HWND param_1)
 * body: 004027da-00402965
 */

void __cdecl FUN_004027da(HWND param_1)

{
  bool bVar1;
  LRESULT LVar2;
  int iVar3;
  int iVar4;
  WPARAM wParam;
  
  if (DAT_00413b60 == '\0') {
    LVar2 = SendDlgItemMessageA(DAT_004137d8,1000,0xf0,0,0);
    DAT_004137fc = 0x3e9 - (uint)(LVar2 != 0);
  }
  else if (DAT_00413b60 == '\f') {
    LVar2 = SendDlgItemMessageA(DAT_004137d8,1000,0xf0,0,0);
    DAT_0041387c = (uint)(LVar2 != 0);
  }
  else if (DAT_00413b60 == '\v') {
    return;
  }
  wParam = 0;
  if (0 < DAT_00413bf8) {
    do {
      LVar2 = SendDlgItemMessageA(param_1,0x3eb,0x187,wParam,0);
      switch(DAT_00413b60) {
      case '\x01':
        iVar4 = DAT_00413814;
        goto LAB_004028be;
      case '\x02':
        *(LRESULT *)(*(int *)(DAT_00413c0c + wParam * 4) + 0x208) = LVar2;
        break;
      case '\x03':
        iVar4 = DAT_00413828;
        goto LAB_004028d2;
      case '\x04':
        iVar4 = DAT_004137e8;
        goto LAB_004028d2;
      case '\x05':
        *(LRESULT *)(*(int *)(DAT_004138ac + wParam * 4) + 0x70c) = LVar2;
        break;
      case '\x06':
        iVar4 = DAT_00413804;
LAB_004028be:
        *(LRESULT *)(*(int *)(iVar4 + wParam * 4) + 0x210) = LVar2;
        break;
      case '\a':
        iVar4 = DAT_004138c0;
LAB_004028d2:
        iVar4 = *(int *)(iVar4 + wParam * 4);
LAB_0040294e:
        *(LRESULT *)(iVar4 + 0x104) = LVar2;
        break;
      case '\b':
        *(LRESULT *)(*(int *)(DAT_00413b84 + wParam * 4) + 0x1210) = LVar2;
        break;
      case '\t':
        *(LRESULT *)(*(int *)(DAT_00413850 + wParam * 4) + 0x300) = LVar2;
        break;
      case '\n':
        iVar4 = 0;
        iVar3 = 0;
        if ((DAT_004138a0 != 0) && (iVar4 = 1, wParam == 0)) {
          iVar3 = iVar4;
          DAT_00413808 = LVar2;
        }
        if (iVar3 != 0) break;
        iVar3 = wParam - iVar4;
        bVar1 = iVar3 < DAT_00413b98;
        if (bVar1) {
          *(LRESULT *)(*(int *)(DAT_0041385c + iVar3 * 4) + 0x204) = LVar2;
        }
        if (bVar1) break;
        iVar4 = *(int *)(DAT_00413c94 + (wParam - (iVar4 + DAT_00413b98)) * 4);
        goto LAB_0040294e;
      }
      wParam = wParam + 1;
    } while ((int)wParam < DAT_00413bf8);
  }
  return;
}


