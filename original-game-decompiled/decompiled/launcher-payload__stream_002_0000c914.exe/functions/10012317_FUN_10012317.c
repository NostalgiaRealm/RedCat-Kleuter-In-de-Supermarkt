
/* ==== FUN_10012317 @ 10012317 ==== 
 * signature: undefined __cdecl FUN_10012317(HWND param_1, char param_2, ushort param_3)
 * body: 10012317-100124c6
 */

void __cdecl FUN_10012317(HWND param_1,char param_2,ushort param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int X;
  tagRECT local_1c;
  int local_c;
  int local_8;
  
  GetWindowRect(param_1,&local_1c);
  local_c = local_1c.right - local_1c.left;
  local_8 = local_1c.bottom - local_1c.top;
  if (((param_2 == '\0') || (DAT_100256d8 == 0)) && (param_2 != '\x02')) {
    X = (DAT_10025574 - local_c) / 2;
    iVar2 = (DAT_10025580 - local_8) / 2;
  }
  else {
    X = (int)(((DAT_10025824 & 0xf) % 3 + 1) * DAT_10025574) / 4 - local_c / 2;
    iVar2 = (int)(((DAT_10025824 & 0xf) / 3 + 1) * DAT_10025580) / 4 - local_8 / 2;
    if (DAT_10025574 < X + local_c) {
      X = DAT_10025574 - local_c;
    }
    if (DAT_10025580 < iVar2 + local_8) {
      iVar2 = DAT_10025580 - local_8;
    }
    if (X < 0) {
      X = 0;
    }
    if (iVar2 < 0) {
      iVar2 = 0;
    }
  }
  uVar3 = param_3 & 0xf;
  if (uVar3 == 1) {
LAB_10012449:
    X = 0;
  }
  else if ((param_3 & 0xf) != 0) {
    if (uVar3 < 5) {
      X = (int)(((param_3 - 2 & 0xf) % 3 + 1) * DAT_10025574) / 4 - local_c / 2;
      if (DAT_10025574 < X + local_c) {
        X = DAT_10025574 - local_c;
      }
      if (X < 0) goto LAB_10012449;
    }
    else if (uVar3 == 5) {
      X = DAT_10025574 - local_c;
    }
  }
  uVar1 = param_3 >> 4;
  uVar3 = (uint)uVar1;
  if (uVar3 != 1) {
    if (uVar1 < 2) goto LAB_100124af;
    if (4 < uVar1) {
      if (uVar3 == 5) {
        iVar2 = GetSystemMetrics(4);
        iVar2 = iVar2 + (DAT_10025580 - local_8);
      }
      goto LAB_100124af;
    }
    iVar2 = (((int)((uVar3 & 0xf) - 2) % 3 + 1) * DAT_10025580) / 4 - local_8 / 2;
    if (DAT_10025580 < iVar2 + local_8) {
      iVar2 = DAT_10025580 - local_8;
    }
    if (-1 < iVar2) goto LAB_100124af;
  }
  iVar2 = 0;
LAB_100124af:
  MoveWindow(param_1,X,iVar2,local_c,local_8,0);
  return;
}


