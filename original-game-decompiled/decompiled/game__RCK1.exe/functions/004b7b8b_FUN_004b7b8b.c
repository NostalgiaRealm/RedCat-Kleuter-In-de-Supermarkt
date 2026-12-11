
/* ==== FUN_004b7b8b @ 004b7b8b ==== 
 * signature: undefined __stdcall FUN_004b7b8b(int param_1, int param_2, ushort param_3)
 * body: 004b7b8b-004b7d05
 */

void FUN_004b7b8b(int param_1,int param_2,ushort param_3)

{
  int iVar1;
  DWORD rop;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(DAT_0052bef4 + 0x174) != 0) {
    *(int *)(DAT_0052bef4 + 0x174) = 0;
    FUN_004b7902(DAT_0052bf0c);
    *(undefined4 *)(*DAT_0052bf0c + 0x34) = 0;
    FUN_004dff84(*(short *)(DAT_0052bef4 + 0x17c),*(short *)(DAT_0052bef4 + 0x17e));
    local_c = *(undefined4 *)(*DAT_0052bf0c + 6);
    local_8 = *(undefined4 *)(*DAT_0052bf0c + 10);
    if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
      FUN_004dbe7e((short *)&local_c);
    }
    if (param_1 != 0) {
      SetViewportOrgEx(*(HDC *)(*DAT_0052bf0c + 0x38),0,0,(LPPOINT)0x0);
      iVar1 = 0;
      if (param_2 != 0) {
        iVar1 = FUN_004b876e(DAT_00537970,1,&local_10);
      }
      if (((short)param_3 < 0x20) || (0x27 < (short)param_3)) {
        rop = *(DWORD *)(&DAT_005265a0 + (param_3 & 0xf) * 4);
      }
      else {
        rop = *(DWORD *)(&DAT_00526560 + (short)param_3 * 4);
      }
      BitBlt(DAT_0052bef8,(int)local_c._2_2_,(int)(short)local_c,
             (int)local_8._2_2_ - (int)local_c._2_2_,(int)(short)local_8 - (int)(short)local_c,
             *(HDC *)(*DAT_0052bf0c + 0x38),0,0,rop);
      if (iVar1 != 0) {
        FUN_004b876e(DAT_00537970,0,&local_10);
      }
    }
    FUN_004b7948(*DAT_0052bf0c);
    DeleteObject(*(HGDIOBJ *)(*DAT_0052bf0c + 0x3c));
    *(undefined4 *)(*DAT_0052bf0c + 0x3c) = 0;
    DeleteDC(*(HDC *)(*DAT_0052bf0c + 0x38));
    *(undefined4 *)(*DAT_0052bf0c + 0x38) = 0;
    DAT_0052c408 = DAT_005361a8;
  }
  return;
}


