
/* ==== FUN_00505158 @ 00505158 ==== 
 * signature: HGLOBAL __stdcall FUN_00505158(uint * param_1)
 * body: 00505158-005051b5
 */

HGLOBAL FUN_00505158(uint *param_1)

{
  SIZE_T dwBytes;
  LPVOID _Dst;
  HGLOBAL hMem;
  
  hMem = (HGLOBAL)0x0;
  if (param_1 != (uint *)0x0) {
    dwBytes = FUN_0050506e(param_1);
    FUN_005050ac(param_1);
    hMem = GlobalAlloc(2,dwBytes);
    _Dst = GlobalLock(hMem);
    FID_conflict__memcpy(_Dst,(void *)*param_1,dwBytes);
    GlobalUnlock(hMem);
    FUN_005050d2(param_1);
  }
  return hMem;
}


