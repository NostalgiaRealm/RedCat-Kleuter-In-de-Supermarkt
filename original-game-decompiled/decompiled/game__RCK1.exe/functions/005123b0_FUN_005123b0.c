
/* ==== FUN_005123b0 @ 005123b0 ==== 
 * signature: undefined4 __cdecl FUN_005123b0(uint param_1)
 * body: 005123b0-0051241e
 */

undefined4 __cdecl FUN_005123b0(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  undefined4 uVar3;
  
  if ((param_1 < DAT_00539900) &&
     ((*(byte *)(*(int *)((int)&DAT_00539800 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)__get_osfhandle(param_1);
    BVar1 = FlushFileBuffers(hFile);
    DVar2 = 0;
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    uVar3 = 0;
    if (DVar2 != 0) {
      DAT_0052cc80 = 9;
      DAT_0052cc84 = DVar2;
      return 0xffffffff;
    }
  }
  else {
    DAT_0052cc80 = 9;
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


