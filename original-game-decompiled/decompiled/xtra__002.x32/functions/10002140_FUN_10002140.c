
/* ==== FUN_10002140 @ 10002140 ==== 
 * signature: undefined4 __thiscall FUN_10002140(void * this, LPSTR param_1)
 * body: 10002140-10002277
 */

undefined4 __thiscall FUN_10002140(void *this,LPSTR param_1)

{
  HMMIO hmmio;
  MMRESULT MVar1;
  LONG LVar2;
  HGLOBAL hMem;
  HPSTR pch;
  _MMCKINFO local_28;
  _MMCKINFO local_14;
  
  hmmio = mmioOpenA(param_1,(LPMMIOINFO)0x0,0x10000);
  if (hmmio == (HMMIO)0x0) {
    return 0;
  }
  local_14.fccType = 0x45564157;
  MVar1 = mmioDescend(hmmio,&local_14,(MMCKINFO *)0x0,0x20);
  if (MVar1 != 0) {
    return 0;
  }
  local_28.ckid = 0x20746d66;
  MVar1 = mmioDescend(hmmio,&local_28,&local_14,0x10);
  if (MVar1 != 0) {
    return 0;
  }
  LVar2 = mmioRead(hmmio,(HPSTR)((int)this + 0xc),0x12);
  if (LVar2 == -1) {
    return 0;
  }
  MVar1 = mmioAscend(hmmio,&local_28,0);
  if (MVar1 != 0) {
    return 0;
  }
  local_28.ckid = 0x61746164;
  MVar1 = mmioDescend(hmmio,&local_28,&local_14,0x10);
  if (MVar1 != 0) {
    return 0;
  }
  *(DWORD *)this = local_28.cksize;
  hMem = GlobalAlloc(2,local_28.cksize);
  pch = GlobalLock(hMem);
  *(HPSTR *)((int)this + 8) = pch;
  if (pch == (HPSTR)0x0) {
    return 0;
  }
  LVar2 = mmioRead(hmmio,pch,*(LONG *)this);
  if (LVar2 == -1) {
    return 0;
  }
  mmioClose(hmmio,0);
  return 1;
}


