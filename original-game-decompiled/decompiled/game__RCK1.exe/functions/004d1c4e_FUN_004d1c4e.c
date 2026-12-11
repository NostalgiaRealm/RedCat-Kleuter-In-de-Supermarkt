
/* ==== FUN_004d1c4e @ 004d1c4e ==== 
 * signature: undefined __stdcall FUN_004d1c4e(short param_1)
 * body: 004d1c4e-004d1ebb
 */

void FUN_004d1c4e(short param_1)

{
  char *pcVar1;
  LPCSTR lpString1;
  uint uVar2;
  int iVar3;
  short sVar4;
  
  if (DAT_00529144 == -1) {
    uVar2 = FUN_00467bb6(param_1,0,2);
  }
  else {
    uVar2 = DAT_0052914c - DAT_00529148;
  }
  DAT_0052bcb8 = FUN_004a94a2(2,uVar2 + 1);
  if (DAT_0052bcb8 == (HGLOBAL)0x0) {
    FUN_004d1a25();
  }
  else {
    DAT_005368b4 = GlobalLock(DAT_0052bcb8);
    DAT_00537ad8 = DAT_005368b4;
    FUN_00467bb6(param_1,DAT_00529148,0);
    FUN_00467a5e(param_1,DAT_00537ad8,uVar2);
    DAT_005368b0 = DAT_00537ad8 + uVar2;
    *DAT_005368b0 = '\0';
    if (DAT_005368b4 < DAT_005368b0) {
      do {
        *(char **)(DAT_0052bcb4 * 0xc + 2 + DAT_0052bcb0) = DAT_005368b4;
        iVar3 = FUN_004d1b7d('(');
        if (iVar3 == 0) {
          return;
        }
        *DAT_005368b4 = '\0';
        DAT_005368b4 = DAT_005368b4 + 1;
        pcVar1 = DAT_005368b4;
        if (*DAT_005368b4 == ')') {
          *(undefined2 *)(DAT_0052bcb4 * 0xc + DAT_0052bcb0) = 0xffff;
          DAT_005368b4 = DAT_005368b4 + 1;
        }
        else {
          iVar3 = FUN_004d1b7d(')');
          if (iVar3 == 0) {
            return;
          }
          *DAT_005368b4 = '\0';
          DAT_005368b4 = DAT_005368b4 + 1;
          sVar4 = FUN_004e6d38(pcVar1);
          *(short *)(DAT_0052bcb4 * 0xc + DAT_0052bcb0) = sVar4;
          if (0x7f < sVar4) {
            iVar3 = sVar4 + 1;
            if (sVar4 + 1 <= (int)DAT_0052bd54) {
              iVar3 = (int)DAT_0052bd54;
            }
            DAT_0052bd54 = (short)iVar3;
          }
        }
        iVar3 = FUN_004d1b7d(':');
        if (iVar3 == 0) {
          return;
        }
        DAT_005368b4 = DAT_005368b4 + 1;
        *(char **)(DAT_0052bcb4 * 0xc + 6 + DAT_0052bcb0) = DAT_005368b4;
        iVar3 = FUN_004d1b7d('(');
        if (iVar3 == 0) {
          return;
        }
        *DAT_005368b4 = '\0';
        DAT_005368b4 = DAT_005368b4 + 1;
        lpString1 = DAT_005368b4;
        iVar3 = FUN_004d1b7d(')');
        if (iVar3 == 0) {
          return;
        }
        sVar4 = 0;
        *DAT_005368b4 = '\0';
        DAT_005368b4 = DAT_005368b4 + 1;
        *(undefined1 *)(DAT_0052bcb4 * 0xc + 0xb + DAT_0052bcb0) = 0x30;
        do {
          iVar3 = lstrcmpiA(lpString1,(&PTR_s_DontCare_0052bd60)[sVar4]);
          if (iVar3 == 0) {
            *(char *)(DAT_0052bcb4 * 0xc + 0xb + DAT_0052bcb0) = (char)sVar4 << 4;
            break;
          }
          sVar4 = sVar4 + 1;
        } while (sVar4 < 6);
        DAT_0052bcb4 = DAT_0052bcb4 + 1;
        do {
          if (*DAT_005368b4 < ' ') break;
          DAT_005368b4 = DAT_005368b4 + 1;
        } while (DAT_005368b4 < DAT_005368b0);
        do {
          if (' ' < *DAT_005368b4) break;
          DAT_005368b4 = DAT_005368b4 + 1;
        } while (DAT_005368b4 < DAT_005368b0);
      } while (DAT_005368b4 < DAT_005368b0);
    }
  }
  return;
}


