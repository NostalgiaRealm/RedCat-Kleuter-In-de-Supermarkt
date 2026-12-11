
/* ==== FUN_00431db0 @ 00431db0 ==== 
 * signature: HGLOBAL __stdcall FUN_00431db0(uint * param_1, short param_2)
 * body: 00431db0-00431e62
 */

HGLOBAL FUN_00431db0(uint *param_1,short param_2)

{
  short sVar1;
  uint *puVar2;
  HGLOBAL hMem;
  void *local_14;
  size_t local_10;
  void *local_c;
  LPVOID local_8;
  
  hMem = (HGLOBAL)0x0;
  puVar2 = FUN_00431f0e(param_1,param_2);
  if (puVar2 != (uint *)0x0) {
    local_c = (void *)FUN_004cc575((int *)puVar2,&local_14);
    sVar1 = FUN_00431ebe((int)local_c);
    sVar1 = sVar1 + 0x28;
    local_10 = FUN_00431ece((int)local_c);
    hMem = GlobalAlloc(0x42,local_10 + (int)sVar1);
    if (hMem != (HGLOBAL)0x0) {
      local_8 = GlobalLock(hMem);
      if (local_8 != (LPVOID)0x0) {
        FUN_004a9151(local_c,local_8,(int)sVar1);
        local_8 = (LPVOID)((int)local_8 + (int)sVar1);
        FUN_004a9151(local_14,local_8,local_10);
        GlobalUnlock(hMem);
      }
    }
    *(undefined4 *)(*puVar2 + 0x2a) = 0;
    FUN_0042ac94(puVar2);
  }
  if (hMem == (HGLOBAL)0x0) {
    FUN_00436143(29000,8,0);
  }
  return hMem;
}


