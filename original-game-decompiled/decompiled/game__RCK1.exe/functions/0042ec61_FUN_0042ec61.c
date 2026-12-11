
/* ==== FUN_0042ec61 @ 0042ec61 ==== 
 * signature: undefined __stdcall FUN_0042ec61(int param_1)
 * body: 0042ec61-0042ede7
 */

void FUN_0042ec61(int param_1)

{
  short sVar1;
  short sVar2;
  HBITMAP hbm;
  HDC hdc;
  HBRUSH h;
  HGDIOBJ h_00;
  short sVar3;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined4 *)(param_1 + 0x1c) = 1;
    *(undefined2 *)(param_1 + 0x38) = 0;
    *(undefined2 *)(param_1 + 0x3a) = 1;
    *(undefined2 *)(param_1 + 0x3c) = 7;
    FUN_0042d157(param_1);
    if (*(char *)(param_1 + 0x11) == '\0') {
      *(undefined2 *)(param_1 + 0x38) = 3;
      *(undefined2 *)(param_1 + 0x3a) = 8;
      *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) >> 1;
      *(undefined2 *)(param_1 + 0x6a) = 2;
    }
    else {
      *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) >> 3;
      *(undefined2 *)(param_1 + 0x6a) = 8;
    }
  }
  else if (*(short *)(param_1 + 0x38) < *(short *)(param_1 + 0x3c)) {
    hbm = CreateBitmap(8,8,1,1,&DAT_005288e0 + *(short *)(param_1 + 0x38) * 0x10);
    if (hbm == (HBITMAP)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    else {
      hdc = CreateCompatibleDC((HDC)0x0);
      if (hdc == (HDC)0x0) {
        DeleteObject(hbm);
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
      else {
        SetBkColor(*(HDC *)(param_1 + 4),0xffffff);
        SetTextColor(*(HDC *)(param_1 + 4),0);
        h = CreatePatternBrush(hbm);
        if (h != (HBRUSH)0x0) {
          h_00 = SelectObject(*(HDC *)(param_1 + 4),h);
          sVar1 = *(short *)(param_1 + 0x2c);
          for (sVar3 = *(short *)(param_1 + 0x44); 0 < sVar3; sVar3 = sVar3 - sVar2) {
            sVar2 = sVar3;
            if (7 < sVar3) {
              sVar2 = 8;
            }
            FUN_0042c948(param_1,*(int *)(param_1 + 0x28),(int)sVar1,(int)*(short *)(param_1 + 0x42)
                         ,(int)sVar2,*(int *)(param_1 + 0x28),(int)sVar1,0xac0744);
            sVar1 = sVar1 + sVar2;
          }
          SelectObject(*(HDC *)(param_1 + 4),h_00);
          DeleteObject(h);
        }
        DeleteDC(hdc);
        DeleteObject(hbm);
        *(short *)(param_1 + 0x38) = *(short *)(param_1 + 0x38) + *(short *)(param_1 + 0x3a);
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}


