
/* ==== FUN_004c5702 @ 004c5702 ==== 
 * signature: uint * __stdcall FUN_004c5702(void * param_1, undefined4 param_2, undefined4 param_3, HDC param_4)
 * body: 004c5702-004c5834
 */

uint * FUN_004c5702(void *param_1,undefined4 param_2,undefined4 param_3,HDC param_4)

{
  uint uVar1;
  HDC hdc;
  int iVar2;
  int iVar3;
  HBITMAP h;
  undefined4 uVar4;
  HDC hdc_00;
  uint *puVar5;
  undefined4 local_8;
  
  local_8 = (HGDIOBJ)0x0;
  puVar5 = (uint *)0x0;
  hdc = CreateCompatibleDC(DAT_0052bef8);
  iVar2 = GetDeviceCaps(hdc,0xe);
  iVar3 = GetDeviceCaps(hdc,0xc);
  h = CreateBitmap((int)param_3._2_2_ - (int)param_2._2_2_,(int)(short)param_3 - (int)(short)param_2
                   ,(int)(short)iVar2,(int)(short)iVar3,(void *)0x0);
  hdc_00 = hdc;
  if ((hdc != (HDC)0x0) && (h != (HBITMAP)0x0)) {
    local_8 = SelectObject(hdc,h);
    if (local_8 != (HGDIOBJ)0x0) {
      BitBlt(hdc,0,0,(int)param_3._2_2_ - (int)param_2._2_2_,
             (int)(short)param_3 - (int)(short)param_2,param_4,(int)param_2._2_2_,
             (int)(short)param_2,0xcc0020);
      SelectObject(hdc,local_8);
      local_8 = (HGDIOBJ)0x0;
      hdc_00 = (HDC)0x0;
      DeleteDC(hdc);
      puVar5 = thunk_FUN_004299c9();
      if (puVar5 != (uint *)0x0) {
        FUN_004a9151(param_1,(void *)*puVar5,0x54);
        uVar1 = *puVar5;
        *(undefined4 *)(uVar1 + 6) = param_2;
        *(undefined4 *)(uVar1 + 10) = param_3;
        uVar4 = FUN_004a928e((int *)(*puVar5 + 0x2a));
        if ((short)uVar4 == 0) {
          *(HBITMAP *)(*puVar5 + 0x3c) = h;
          h = (HBITMAP)0x0;
        }
        else {
          FUN_0042ac94(puVar5);
          puVar5 = (uint *)0x0;
        }
      }
    }
  }
  if (local_8 != (HGDIOBJ)0x0) {
    SelectObject(hdc_00,local_8);
  }
  if (h != (HBITMAP)0x0) {
    DeleteObject(h);
  }
  if (hdc_00 != (HDC)0x0) {
    DeleteDC(hdc_00);
  }
  return puVar5;
}


