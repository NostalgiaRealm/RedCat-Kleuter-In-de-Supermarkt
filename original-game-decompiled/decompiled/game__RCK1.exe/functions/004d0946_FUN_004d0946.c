
/* ==== FUN_004d0946 @ 004d0946 ==== 
 * signature: undefined __stdcall FUN_004d0946(short * param_1, short param_2, short param_3)
 * body: 004d0946-004d09b3
 */

void FUN_004d0946(short *param_1,short param_2,short param_3)

{
  short sVar1;
  int iVar2;
  HGLOBAL hMem;
  POINT *pPVar3;
  
  iVar2 = FUN_00512700((int)param_3);
  hMem = FUN_004a94a2(2,(int)(short)((short)((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) * 2 + 4) << 3
                     );
  if (hMem != (HGLOBAL)0x0) {
    pPVar3 = GlobalLock(hMem);
    sVar1 = FUN_004d09b4(param_1,param_2,param_3,&pPVar3->x);
    if (sVar1 != 0) {
      FUN_004d07ea(sVar1,pPVar3);
    }
    GlobalUnlock(hMem);
    FUN_004a95e3(hMem);
  }
  return;
}


