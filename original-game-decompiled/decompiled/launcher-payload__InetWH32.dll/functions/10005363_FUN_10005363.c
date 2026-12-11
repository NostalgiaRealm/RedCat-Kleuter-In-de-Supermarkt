
/* ==== FUN_10005363 @ 10005363 ==== 
 * signature: undefined4 __cdecl FUN_10005363(uint param_1)
 * body: 10005363-100053e1
 */

undefined4 __cdecl FUN_10005363(uint param_1)

{
  DWORD *pDVar1;
  HANDLE hFile;
  BOOL BVar2;
  DWORD DVar3;
  undefined4 uVar4;
  
  if (DAT_10009bd0 <= param_1) {
    pDVar1 = FUN_1000512f();
    *pDVar1 = 9;
    return 0xffffffff;
  }
  FUN_1000305c(param_1 + 0x42);
  if ((*(byte *)((int)&DAT_10009bd8 + param_1) & 1) != 0) {
    hFile = (HANDLE)FUN_100051b0(param_1);
    DVar3 = 0;
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
    }
    uVar4 = 0;
    if (DVar3 == 0) goto LAB_100053d4;
    pDVar1 = FUN_10005138();
    *pDVar1 = DVar3;
  }
  uVar4 = 0xffffffff;
  pDVar1 = FUN_1000512f();
  *pDVar1 = 9;
LAB_100053d4:
  FUN_100030c4(param_1 + 0x42);
  return uVar4;
}


