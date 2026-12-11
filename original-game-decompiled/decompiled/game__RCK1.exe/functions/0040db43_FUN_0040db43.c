
/* ==== FUN_0040db43 @ 0040db43 ==== 
 * signature: bool __stdcall FUN_0040db43(undefined4 param_1, undefined4 param_2, undefined4 param_3, uint param_4)
 * body: 0040db43-0040dbe6
 */

bool FUN_0040db43(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  SIZE_T dwBytes;
  HGLOBAL hMem;
  bool bVar2;
  
  bVar2 = true;
  if (DAT_00528460 == 0) {
    DAT_00528464 = FUN_0040da58();
    DAT_00528460 = 1;
  }
  if (((param_4 & 0x800) != 0) && (DAT_00528464 != 0)) {
    iVar1 = (*DAT_0052844c)(param_1);
    if (iVar1 != 0) {
      dwBytes = (*DAT_00528450)(iVar1,0x800,0,0);
      hMem = GlobalAlloc(0x40,dwBytes);
      if (hMem != (HGLOBAL)0x0) {
        (*DAT_00528450)(iVar1,0x800,hMem,dwBytes);
        (*DAT_00528454)(param_1,iVar1);
        iVar1 = FUN_00407cb8(hMem,(ushort)dwBytes);
        bVar2 = iVar1 == 0;
        GlobalFree(hMem);
      }
    }
  }
  return bVar2;
}


