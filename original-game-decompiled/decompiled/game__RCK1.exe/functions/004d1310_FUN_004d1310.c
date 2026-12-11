
/* ==== FUN_004d1310 @ 004d1310 ==== 
 * signature: undefined __stdcall FUN_004d1310(short * param_1)
 * body: 004d1310-004d13d4
 */

void FUN_004d1310(short *param_1)

{
  short sVar1;
  HGLOBAL hMem;
  POINT *pPVar2;
  int local_c;
  int local_8;
  
  FUN_004c73bf(0,1);
  if ((*(byte *)(DAT_0052bef4 + 0x49) & 0x80) == 0) {
    FUN_004db6c1();
  }
  if (((int)param_1[3] - (int)param_1[1] < *(short *)(DAT_0052bef4 + 0x3c) * 2) ||
     ((int)param_1[2] - (int)*param_1 < *(short *)(DAT_0052bef4 + 0x3a) * 2)) {
    Ellipse(DAT_0052bef8,(int)param_1[1],(int)*param_1,(int)param_1[3],(int)param_1[2]);
  }
  else {
    hMem = FUN_004a94a2(2,0x600);
    if (hMem != (HGLOBAL)0x0) {
      pPVar2 = GlobalLock(hMem);
      sVar1 = FUN_004d13d5(param_1,(int)pPVar2);
      local_c = (int)sVar1;
      local_8 = local_c;
      FUN_004d7368(DAT_0052bef8,pPVar2,&local_c,2);
      GlobalUnlock(hMem);
      FUN_004a95e3(hMem);
    }
  }
  return;
}


