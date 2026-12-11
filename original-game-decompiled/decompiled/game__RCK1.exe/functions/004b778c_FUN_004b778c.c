
/* ==== FUN_004b778c @ 004b778c ==== 
 * signature: HBITMAP __stdcall FUN_004b778c(int * param_1, undefined4 param_2, int param_3, undefined4 * param_4)
 * body: 004b778c-004b78e4
 */

HBITMAP FUN_004b778c(int *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  HDC hdc;
  HBITMAP ho;
  HGDIOBJ pvVar2;
  int cx;
  int cy;
  undefined4 local_c;
  undefined4 local_8;
  
  *(undefined4 *)(*param_1 + 0x38) = param_2;
  *(undefined4 *)(*param_1 + 0x34) = *(undefined4 *)(DAT_0052bef4 + 10);
  local_c = *(undefined4 *)(*param_1 + 6);
  local_8 = *(undefined4 *)(*param_1 + 10);
  if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
    FUN_004dbe7e((short *)&local_c);
  }
  *param_4 = local_c;
  param_4[1] = local_8;
  if ((DAT_0052b498 == DAT_0052bef8) || (DAT_0052b49c == DAT_0052bef8)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (param_3 == 0) {
    hdc = *(HDC *)(DAT_0052bef4 + 10);
  }
  else {
    hdc = DAT_0052b498;
    if (!bVar1) {
      hdc = GetDC(DAT_005281f4);
    }
  }
  if (DAT_0052b2b8 == 0) {
    cy = (int)(short)local_8 - (int)(short)local_c;
    cx = (int)local_8._2_2_ - (int)local_c._2_2_;
  }
  else {
    cy = 0x10;
    cx = 0x10;
  }
  ho = CreateCompatibleBitmap(hdc,cx,cy);
  if (ho != (HBITMAP)0x0) {
    *(undefined4 *)(DAT_0052bef4 + 10) = param_2;
    DAT_0052bef8 = *(HDC *)(DAT_0052bef4 + 10);
    *(HBITMAP *)(*param_1 + 0x3c) = ho;
    pvVar2 = FUN_004c6867(DAT_0052bef8,ho);
    *(HGDIOBJ *)(*param_1 + 0x40) = pvVar2;
    *(byte *)(*param_1 + 0x32) = *(byte *)(*param_1 + 0x32) | 0x40;
    if (*(int *)(*param_1 + 0x40) == 0) {
      DeleteObject(ho);
      ho = (HBITMAP)0x0;
    }
    else {
      if (param_3 != 0) goto LAB_004b78c7;
      FUN_004b7678(*(HDC *)(*param_1 + 0x34),DAT_0052bef8,0);
    }
  }
  if (param_3 == 0) {
    return ho;
  }
LAB_004b78c7:
  if (!bVar1) {
    ReleaseDC(DAT_005281f4,hdc);
  }
  return ho;
}


