
/* ==== FUN_004c94ec @ 004c94ec ==== 
 * signature: undefined __stdcall FUN_004c94ec(int * param_1, int * param_2, int * param_3, short param_4)
 * body: 004c94ec-004c973e
 */

void FUN_004c94ec(int *param_1,int *param_2,int *param_3,short param_4)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  HGDIOBJ pvVar4;
  undefined4 unaff_EBP;
  HDC hdc;
  undefined4 local_30;
  undefined4 local_2c;
  HGDIOBJ local_28;
  DWORD local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  hdc = (HDC)0x0;
  bVar2 = false;
  local_2c = 0;
  local_28 = (HGDIOBJ)0x0;
  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_2 == (int *)0x0) {
    return;
  }
  if (param_3 == (int *)0x0) {
    return;
  }
  local_10 = *(undefined4 *)(*param_1 + 2);
  local_c = *(undefined4 *)(*param_1 + 6);
  local_20 = *(undefined4 *)(*param_2 + 2);
  local_1c = *(undefined4 *)(*param_2 + 6);
  FUN_004e0172((undefined2 *)&local_18,0,0,0,0);
  if (param_4 == 1) {
    uVar3 = FUN_004dfc5f((short *)&local_10,(short *)&local_20,(short *)&local_18);
    if ((char)uVar3 != '\0') {
      local_24 = 0xee0086;
      local_6 = 0xf;
      goto LAB_004c9684;
    }
  }
  else if (param_4 == 2) {
    if ((((*(int *)(*param_1 + 10) == DAT_0052bf1c) && (local_10._2_2_ <= local_20._2_2_)) &&
        (local_1c._2_2_ <= local_c._2_2_)) &&
       (((short)local_10 <= (short)local_20 && ((short)local_1c <= (short)local_c)))) {
      local_18 = local_10;
      local_14 = local_c;
    }
    else {
      if ((((*(int *)(*param_2 + 10) != DAT_0052bf1c) ||
           ((local_10._2_2_ < local_20._2_2_ || (local_1c._2_2_ < local_c._2_2_)))) ||
          ((short)local_10 < (short)local_20)) || ((short)local_1c < (short)local_c)) {
        FUN_004e0245((short *)&local_10,(short *)&local_20,(short *)&local_18);
        local_24 = 0x8800c6;
        local_6 = 9;
        goto LAB_004c9684;
      }
      local_18 = local_20;
      local_14 = local_1c;
    }
  }
  else {
    if (param_4 == 3) {
      FUN_004e0245((short *)&local_10,(short *)&local_20,(short *)&local_18);
      local_24 = 0x660046;
      local_6 = 7;
    }
    else {
      if (param_4 != 4) goto LAB_004c96fc;
      local_24 = 0xbb0226;
      local_6 = 0xc;
      local_18 = local_10;
      local_14 = local_c;
    }
LAB_004c9684:
    hdc = FUN_004c9231(local_18,local_14,0xff,&local_30,&local_2c,&local_28);
    if (hdc == (HDC)0x0) goto LAB_004c9717;
    pvVar4 = GetStockObject(8);
    SelectObject(hdc,pvVar4);
    pvVar4 = GetStockObject(4);
    SelectObject(hdc,pvVar4);
    FUN_004c9129(hdc,param_1,0xd,0xcc0020);
    FUN_004c9129(hdc,param_2,local_6,local_24);
    FUN_004c9066(param_3,local_18,local_14,local_30,local_2c);
    bVar2 = true;
  }
LAB_004c96fc:
  if (hdc != (HDC)0x0) {
    if (local_28 != (HGDIOBJ)0x0) {
      SelectObject(hdc,local_28);
    }
    DeleteDC(hdc);
  }
LAB_004c9717:
  if (!bVar2) {
    iVar1 = *param_3;
    *(undefined4 *)(iVar1 + 2) = local_18;
    *(undefined4 *)(iVar1 + 6) = local_14;
    FUN_004d8374(param_3);
  }
  return;
}


