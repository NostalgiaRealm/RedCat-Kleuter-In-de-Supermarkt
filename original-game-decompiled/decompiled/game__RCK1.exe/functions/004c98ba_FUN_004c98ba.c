
/* ==== FUN_004c98ba @ 004c98ba ==== 
 * signature: undefined __stdcall FUN_004c98ba(uint param_1)
 * body: 004c98ba-004c9a21
 */

void FUN_004c98ba(uint param_1)

{
  short *psVar1;
  LPBITMAPINFO local_18;
  LPVOID local_14;
  undefined4 local_10;
  undefined4 local_c;
  short local_8;
  short local_6;
  
  local_10 = DAT_005366c8;
  local_c = DAT_005366cc;
  FUN_004d9a11(DAT_0052bef8,(HGDIOBJ)0x0);
  SelectObject(DAT_0052bef8,DAT_0052b880);
  DAT_0052b880 = (HGDIOBJ)0x0;
  DAT_0052b874 = 0;
  FUN_004c8c8a();
  if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
    local_6 = local_10._2_2_;
    local_8 = (short)local_10;
    FUN_004dc16b(&local_6,&local_8);
    psVar1 = (short *)(*DAT_0052b8a4 + 6);
    FUN_004dedc3(psVar1,local_6 - *(short *)(*DAT_0052b8a4 + 8),local_8 - *psVar1);
    FUN_004dedc3((short *)&local_10,local_6 - local_10._2_2_,local_8 - (short)local_10);
  }
  FUN_004c8550(*DAT_0052b8a4,&local_18,&local_14);
  GetDIBits(DAT_0052bef8,DAT_0052b87c,0,(int)(short)DAT_005366cc - (int)(short)DAT_005366c8,local_14
            ,local_18,0);
  DeleteObject(DAT_0052b87c);
  DAT_0052b87c = (HBITMAP)0x0;
  DeleteDC(DAT_0052bef8);
  local_c = CONCAT22(local_c._2_2_ + -8,(undefined2)local_c);
  DAT_0052bef8 = (HDC)DAT_0052b890;
  DAT_0052b890 = 0;
  FUN_004c589a((uint *)*DAT_0052b8a4,(uint *)(DAT_00537970 + 2),&local_10,&local_10,param_1,
               (uint *)0x0);
  FUN_004c8e41(DAT_0052b8a4);
  DAT_0052b8a4 = (uint *)0x0;
  DAT_0052b86c = 0;
  DAT_0052b870 = 0;
  return;
}


