
/* ==== FUN_004d751f @ 004d751f ==== 
 * signature: undefined __stdcall FUN_004d751f(short param_1, short param_2, int * param_3)
 * body: 004d751f-004d75e4
 */

void FUN_004d751f(short param_1,short param_2,int *param_3)

{
  short sVar1;
  POINT *pPVar2;
  HGLOBAL local_8;
  
  if (*(short *)(DAT_0052bef4 + 0x40) != param_1) {
    *(short *)(DAT_0052bef4 + 0x40) = param_1;
    SetROP2(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x40));
  }
  if (*(short *)(DAT_0052bef4 + 0x46) != 2) {
    *(short *)(DAT_0052bef4 + 0x46) = 2;
    SetBkMode(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x46));
  }
  if (param_2 != 0xffff) {
    FUN_004c73bf(param_2,1);
  }
  if ((*(byte *)(DAT_0052bef4 + 0x49) & 0x80) == 0) {
    FUN_004db6c1();
  }
  sVar1 = FUN_004d73f6(param_3,&local_8);
  if (local_8 != (HGLOBAL)0x0) {
    pPVar2 = GlobalLock(local_8);
    FUN_004d73aa(DAT_0052bef8,pPVar2,(int)sVar1);
    GlobalUnlock(local_8);
    FUN_004a95e3(local_8);
  }
  return;
}


