
/* ==== FUN_004d0e0b @ 004d0e0b ==== 
 * signature: undefined __stdcall FUN_004d0e0b(short * param_1, short param_2, short param_3)
 * body: 004d0e0b-004d0eed
 */

void FUN_004d0e0b(short *param_1,short param_2,short param_3)

{
  HGLOBAL hMem;
  POINT *pPVar1;
  int local_14 [2];
  undefined4 local_c;
  short local_8;
  short sStack_6;
  
  FUN_004c73bf(0,1);
  if ((*(byte *)(DAT_0052bef4 + 0x49) & 0x80) == 0) {
    FUN_004db6c1();
  }
  if (((int)param_1[3] - (int)param_1[1] < *(short *)(DAT_0052bef4 + 0x3c) * 2) ||
     ((int)param_1[2] - (int)*param_1 < *(short *)(DAT_0052bef4 + 0x3a) * 2)) {
    RoundRect(DAT_0052bef8,(int)param_1[1],(int)*param_1,(int)param_1[3],(int)param_1[2],
              (int)param_2,(int)param_3);
  }
  else {
    hMem = FUN_004a94a2(2,0x610);
    if (hMem != (HGLOBAL)0x0) {
      local_c = *(undefined4 *)param_1;
      local_8 = (short)*(undefined4 *)(param_1 + 2);
      sStack_6 = (short)((uint)*(undefined4 *)(param_1 + 2) >> 0x10);
      _local_8 = CONCAT22(sStack_6 + 1,local_8 + 1);
      pPVar1 = GlobalLock(hMem);
      FUN_004d0eee((short *)&local_c,param_2,param_3,&pPVar1->x,local_14);
      FUN_004d7368(DAT_0052bef8,pPVar1,local_14,2);
      GlobalUnlock(hMem);
      FUN_004a95e3(hMem);
    }
  }
  return;
}


