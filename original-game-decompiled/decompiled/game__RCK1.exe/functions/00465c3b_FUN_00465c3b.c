
/* ==== FUN_00465c3b @ 00465c3b ==== 
 * signature: short __stdcall FUN_00465c3b(undefined4 * param_1, undefined4 param_2, short * param_3, undefined4 param_4, undefined4 param_5)
 * body: 00465c3b-00465d8b
 */

short FUN_00465c3b(undefined4 *param_1,undefined4 param_2,short *param_3,undefined4 param_4,
                  undefined4 param_5)

{
  byte *pbVar1;
  ushort *puVar2;
  HDC hdc;
  HGDIOBJ pvVar3;
  undefined *local_18;
  HBITMAP local_14;
  HBITMAP local_10;
  HDC local_c;
  short local_6;
  
  local_6 = 0;
  FUN_004dda4b(&local_18);
  puVar2 = FUN_004a8c7f(0x70);
  *(undefined4 *)(puVar2 + 0x36) = param_5;
  *param_1 = puVar2;
  if (puVar2 == (ushort *)0x0) {
    local_6 = -1;
  }
  else {
    local_c = GetDC(DAT_00538554);
    hdc = CreateCompatibleDC(local_c);
    if ((hdc == (HDC)0x0) ||
       (local_10 = CreateCompatibleBitmap(local_c,0x20,0x20), local_10 == (HBITMAP)0x0)) {
      local_6 = -1;
    }
    else {
      pvVar3 = SelectObject(hdc,local_10);
      local_14 = CreateCompatibleBitmap
                           (hdc,(int)param_3[3] - (int)param_3[1],(int)param_3[2] - (int)*param_3);
      SelectObject(hdc,pvVar3);
      DeleteObject(local_10);
      if (local_14 == (HBITMAP)0x0) {
        local_6 = -1;
      }
    }
    ReleaseDC(DAT_00538554,local_c);
    if (local_6 == 0) {
      DAT_0052bef8 = hdc;
      DAT_0052bf00 = hdc;
      FUN_004df20a(puVar2);
      *DAT_0052bef4 = *DAT_0052bef4 | 4;
      puVar2[3] = 0xe000;
      FUN_004df68f(param_3[3] - param_3[1],param_3[2] - *param_3);
      FUN_004db3cb(DAT_0052bef8);
      pbVar1 = DAT_0052bef4;
      pbVar1[6] = 0;
      pbVar1[7] = 0;
      pbVar1[8] = 0;
      pbVar1[9] = 0;
      FUN_004d5ff4();
      pvVar3 = FUN_004c6867(hdc,local_14);
      *(HGDIOBJ *)(**(int **)(puVar2 + 1) + 0x40) = pvVar3;
      FUN_004e006e(local_18);
    }
  }
  return local_6;
}


