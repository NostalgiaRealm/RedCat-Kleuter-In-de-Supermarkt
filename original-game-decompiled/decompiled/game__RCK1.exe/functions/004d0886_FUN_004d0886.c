
/* ==== FUN_004d0886 @ 004d0886 ==== 
 * signature: undefined __stdcall FUN_004d0886(int * param_1)
 * body: 004d0886-004d08f8
 */

void FUN_004d0886(int *param_1)

{
  short sVar1;
  short *psVar2;
  HGLOBAL hMem;
  POINT *pPVar3;
  HGLOBAL local_8;
  
  sVar1 = FUN_004d73f6(param_1,&local_8);
  if (local_8 != (HGLOBAL)0x0) {
    psVar2 = GlobalLock(local_8);
    hMem = FUN_004a94a2(2,sVar1 * 0x30);
    if (hMem != (HGLOBAL)0x0) {
      pPVar3 = GlobalLock(hMem);
      FUN_004d0856(sVar1,psVar2,pPVar3);
      GlobalUnlock(hMem);
      FUN_004a95e3(hMem);
    }
    GlobalUnlock(local_8);
    FUN_004a95e3(local_8);
  }
  return;
}


