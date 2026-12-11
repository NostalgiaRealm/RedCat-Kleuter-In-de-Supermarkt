
/* ==== FUN_10016217 @ 10016217 ==== 
 * signature: undefined __cdecl FUN_10016217(LPCSTR param_1, HWND param_2)
 * body: 10016217-10016665
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_10016217(LPCSTR param_1,HWND param_2)

{
  char *pcVar1;
  char cVar2;
  LPCSTR pCVar3;
  bool bVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar5;
  INT_PTR IVar6;
  HWND pHVar7;
  byte *pbVar8;
  uint uVar9;
  byte bVar10;
  char *pcVar11;
  uint nIDDlgItem;
  tagRECT *ptVar12;
  byte local_9a0 [2048];
  byte local_1a0 [256];
  HINSTANCE__ local_a0 [32];
  tagRECT local_20;
  int local_10;
  int local_c;
  byte *local_8;
  
  FUN_10011b3b(s_DLG_EVENT_TYPE_1002173c,param_1);
  pHVar7 = param_2;
  if (*(int *)(&DAT_10024fa0 + DAT_10024f64 * 4) != 0) {
    local_10 = FUN_1000a39f((int)param_2);
    param_1 = (LPCSTR)((uint)param_1 & 0xffffff);
    DAT_10024f60 = *(char **)(&DAT_10024fa0 + DAT_10024f64 * 4);
    cVar2 = *DAT_10024f60;
    pCVar3 = param_1;
    while (cVar2 != '\x0e') {
      local_c = 1;
      cVar2 = *DAT_10024f60;
      param_1 = pCVar3;
      switch(cVar2) {
      case '\0':
        bVar10 = (byte)DAT_10024f60[1] >> 6;
        if (bVar10 == 3) {
          bVar10 = DAT_10024f60[1] & 3;
        }
        local_8 = (byte *)(DAT_10024f60 + 2);
        FUN_1000c6f2((int *)&local_8,1);
        wsprintfA((LPSTR)local_9a0,&DAT_10022090,(uint)(byte)DAT_10024f60[1],local_8);
        _DAT_10025740 = local_9a0;
        iVar5 = f12(0x10025720);
        if (iVar5 == 0) {
          bVar4 = bVar10 == 2;
          goto LAB_100162f5;
        }
        break;
      case '\x01':
        FUN_10005412((DWORD)DAT_10024f60);
        break;
      case '\x02':
        FUN_1001669e((int)local_a0,(byte *)((int)&param_1 + 3),&local_c);
        break;
      case '\x03':
        if (DAT_10024f60[1] == '\0') goto switchD_1001628a_caseD_8;
        param_1._3_1_ = (char)((uint)pCVar3 >> 0x18);
        bVar10 = param_1._3_1_ - 1;
        param_1 = (LPCSTR)CONCAT13(bVar10,(int3)pCVar3);
        local_c = 0;
        DAT_10024f60 = (char *)local_a0[bVar10].unused;
        goto LAB_10016648;
      case '\x04':
        goto switchD_1001628a_caseD_4;
      case '\x05':
        wsprintfA((LPSTR)local_9a0,&DAT_10022090,(uint)(byte)DAT_10024f60[1],DAT_10024f60 + 2);
        FUN_1000a91c(local_9a0,local_9a0,0x400);
        _DAT_10025740 = local_9a0;
        f16(0x10025720);
        for (pcVar11 = DAT_10024f60 + 2; *pcVar11 != '\0'; pcVar11 = pcVar11 + 1) {
        }
        for (local_8 = (byte *)(pcVar11 + 1); *local_8 != 0; local_8 = local_8 + 1) {
          FUN_100096fe(pHVar7,0,(byte *)(*local_8 - 1));
        }
        break;
      case '\x06':
        local_8 = (byte *)(DAT_10024f60 + 2);
        FUN_1000c6f2((int *)&local_8,2);
        FUN_1000a91c(local_1a0,local_8,0x100);
        for (pbVar8 = local_8; *pbVar8 != 0; pbVar8 = pbVar8 + 1) {
        }
        FUN_1000a91c(local_9a0,pbVar8 + 1,0x400);
        IVar6 = FUN_10013d76(pHVar7,(char *)local_9a0,local_1a0,(int)DAT_10024f60[1]);
        if (IVar6 == 2) {
          *(undefined4 *)(DAT_10024f6c + 0x24) = 1;
          return;
        }
        bVar4 = IVar6 == 3;
        goto LAB_100162f5;
      case '\a':
        FUN_1001684a((byte *)&DAT_10024f60,local_a0,(byte *)((int)&param_1 + 3),FUN_100167c5,
                     (byte *)pHVar7);
        break;
      default:
        goto switchD_1001628a_caseD_8;
      case '\t':
      case '\n':
      case '\v':
        pcVar11 = (char *)(*(int *)(local_10 + 1 + DAT_10024f60[2] * 4) + local_10);
        if (cVar2 == '\t') {
          uVar9 = (uint)(byte)pcVar11[2];
          if ((*pcVar11 == '\x06') && (uVar9 - (byte)pcVar11[1] == 4)) {
            uVar9 = uVar9 - 1;
          }
          nIDDlgItem = (uint)(byte)pcVar11[1];
          if ((int)uVar9 <= (int)nIDDlgItem) goto switchD_1001628a_caseD_8;
          do {
            pHVar7 = GetDlgItem(param_2,nIDDlgItem);
            EnableWindow(pHVar7,(uint)(DAT_10024f60[1] == '\0'));
            ShowWindow(pHVar7,-(uint)(DAT_10024f60[1] != '\x02') & 5);
            nIDDlgItem = nIDDlgItem + 1;
          } while ((int)nIDDlgItem < (int)uVar9);
        }
        else if (cVar2 == '\n') {
          pHVar7 = GetDlgItem(pHVar7,(int)pcVar11[1]);
          SetFocus(pHVar7);
        }
        else {
          pbVar8 = (byte *)(DAT_10024f60 + 3);
          iVar5 = DAT_10025528;
          if (0 < DAT_10025528) {
            do {
              for (; *pbVar8 != 0; pbVar8 = pbVar8 + 1) {
              }
              pbVar8 = pbVar8 + 1;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
          FUN_1000a91c(local_9a0,pbVar8,0x400);
          pbVar8 = local_9a0;
          pHVar7 = GetDlgItem(pHVar7,(int)pcVar11[1]);
          SetWindowTextA(pHVar7,(LPCSTR)pbVar8);
          if ((*pcVar11 == '\x02') && ((pcVar11[9] & 2U) == 2)) {
            ptVar12 = &local_20;
            pHVar7 = GetDlgItem(param_2,(uint)(byte)pcVar11[1]);
            FUN_10014407(param_2,pHVar7,ptVar12);
            InvalidateRect(param_2,&local_20,1);
          }
        }
        break;
      case '\f':
        pcVar11 = DAT_10024f60 + 2;
        cVar2 = *pcVar11;
        pcVar1 = pcVar11;
        while (cVar2 != '\0') {
          pcVar1 = pcVar1 + 1;
          cVar2 = *pcVar1;
        }
        local_8 = (byte *)(pcVar1 + 1);
        FUN_1000c6f2((int *)&local_8,1);
        wsprintfA((LPSTR)local_9a0,&DAT_10022084,(uint)(byte)DAT_10024f60[1],pcVar11,local_8);
        FUN_1000a91c(local_9a0,local_9a0,0x800);
        _DAT_10025740 = local_9a0;
        _DAT_10025724 = pHVar7;
        iVar5 = f35(0x10025720);
        _DAT_10025724 = (HWND)DAT_10024f00;
        bVar4 = iVar5 == 0;
        goto LAB_100162f5;
      case '\r':
        while (cVar2 == '\r') {
          bVar4 = FUN_100167c5();
          if (CONCAT31(extraout_var_00,bVar4) != 0) {
            return;
          }
          cVar2 = *DAT_10024f60;
        }
        bVar4 = *DAT_10024f60 == '\x04';
LAB_100162f5:
        if (bVar4) {
switchD_1001628a_caseD_4:
          bVar4 = FUN_100167c5();
          if (CONCAT31(extraout_var,bVar4) != 0) {
            return;
          }
        }
      }
      if (local_c != 0) {
switchD_1001628a_caseD_8:
        FUN_1001676f();
      }
LAB_10016648:
      pCVar3 = param_1;
      pHVar7 = param_2;
      cVar2 = *DAT_10024f60;
    }
  }
  return;
}


