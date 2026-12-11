
/* ==== FUN_0050e320 @ 0050e320 ==== 
 * signature: undefined4 * __fastcall FUN_0050e320(uint param_1, uint param_2)
 * body: 0050e320-0050e3cd
 */

undefined4 * __fastcall FUN_0050e320(uint param_1,uint param_2)

{
  int iVar1;
  undefined4 *lpAddress;
  LPVOID pvVar2;
  uint uVar3;
  uint dwSize;
  undefined4 *puVar4;
  
  if (((param_2 & 0x1000) != 0) && (0xffff < param_1)) {
    param_1 = 0xffff;
  }
  dwSize = param_1 + 0xfff & 0xfffff000;
  if ((DAT_0052c848 != (code *)0x0) && (iVar1 = (*DAT_0052c848)(dwSize), iVar1 == 0)) {
    return (undefined4 *)0x0;
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,dwSize + 0xffff & 0xffff0000,0x2000,1);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar2 = VirtualAlloc(lpAddress,dwSize,0x1000,4);
    if (pvVar2 == (LPVOID)0x0) {
      VirtualFree(lpAddress,0,0x8000);
      lpAddress = (undefined4 *)0x0;
    }
    else if ((param_2 & 0x100) != 0) {
      puVar4 = lpAddress;
      for (uVar3 = dwSize >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined1 *)puVar4 = 0;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
    }
    if ((lpAddress != (undefined4 *)0x0) && (DAT_0052c84c != (code *)0x0)) {
      (*DAT_0052c84c)(dwSize);
    }
  }
  return lpAddress;
}


