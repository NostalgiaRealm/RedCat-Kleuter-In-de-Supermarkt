
/* ==== FUN_004c9f73 @ 004c9f73 ==== 
 * signature: undefined __stdcall FUN_004c9f73(undefined4 param_1, undefined4 param_2, byte param_3, int param_4)
 * body: 004c9f73-004ca168
 */

void FUN_004c9f73(undefined4 param_1,undefined4 param_2,byte param_3,int param_4)

{
  int iVar1;
  HGDIOBJ pvVar2;
  HDC hdc;
  undefined *puVar3;
  
  DAT_0052b870 = 0;
  iVar1 = _memcmp((void *)(DAT_0052bef4 + 0xf2),&DAT_0052b2d0,6);
  if (iVar1 == 0) {
    puVar3 = &DAT_0052b8a8;
    iVar1 = _memcmp((void *)(DAT_0052bef4 + 0xf8),&DAT_0052b2d8,6);
    if (iVar1 == 0) goto LAB_004c9fc8;
  }
  puVar3 = &DAT_0052b8b8;
LAB_004c9fc8:
  DAT_005366f0 = param_3;
  if (DAT_0052b868 != 0) {
    if ((((param_4 == 0) && (*(short *)(DAT_00537970 + 0x38) < 0x11)) &&
        (puVar3[*(short *)(DAT_00537970 + 0x38)] == '\0')) &&
       ((*(int *)(**(int **)(DAT_00537970 + 0x1c) + 10) != DAT_0052bf20 &&
        (iVar1 = FUN_004daf68(param_3), iVar1 == 0)))) {
      return;
    }
    DAT_005366c8 = param_1;
    DAT_005366cc = param_2;
    if ((DAT_0052b8a0 == 0) && (DAT_0052b8a0 = FUN_004d8a9f(), DAT_0052b8a0 == 0)) {
      return;
    }
    FUN_004c8dc6();
    pvVar2 = SelectObject(DAT_0052bef8,DAT_00537b40);
    DeleteObject(pvVar2);
    *(undefined4 *)(DAT_0052bef4 + 0x4e) = 0;
    FUN_004c8d5e();
    hdc = FUN_004c9231(DAT_005366c8,DAT_005366cc,0xff,&DAT_0052b888,&DAT_0052b894,&DAT_0052b898);
    if (hdc != (HDC)0x0) {
      DAT_0052b88c = DAT_0052bef8;
      DAT_0052bef8 = hdc;
      pvVar2 = GetStockObject(4);
      DAT_0052b884 = SelectObject(hdc,pvVar2);
      *(undefined4 *)(DAT_0052bef4 + 0x116) = 0;
      *(undefined4 *)(DAT_0052bef4 + 0x11e) = 0xffffff;
      *(undefined4 *)(DAT_0052bef4 + 0x11a) = *(undefined4 *)(DAT_0052bef4 + 0x116);
      SetTextColor(DAT_0052bef8,*(COLORREF *)(DAT_0052bef4 + 0x11a));
      *(undefined4 *)(DAT_0052bef4 + 0x122) = *(undefined4 *)(DAT_0052bef4 + 0x11e);
      SetBkColor(DAT_0052bef8,*(COLORREF *)(DAT_0052bef4 + 0x122));
      *(undefined2 *)(DAT_0052bef4 + 0x48) = 1;
      *(undefined2 *)(DAT_0052bef4 + 300) = 0xffff;
      DAT_0052b874 = 1;
      DAT_0052b870 = 1;
    }
  }
  return;
}


