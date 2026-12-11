
/* ==== FUN_10005930 @ 10005930 ==== 
 * signature: undefined4 __stdcall FUN_10005930(uint param_1)
 * body: 10005930-10005930
 */

undefined4 FUN_10005930(uint param_1)

{
  int iVar1;
  DWORD *pDVar2;
  int iVar3;
  DWORD nStdHandle;
  
  if (param_1 < DAT_1000b2c0) {
    iVar1 = (&DAT_1000b1c0)[(int)param_1 >> 5];
    iVar3 = (param_1 & 0x1f) * 0x24;
    if (((*(byte *)(iVar1 + 4 + iVar3) & 1) != 0) && (*(int *)(iVar1 + iVar3) != -1)) {
      if (DAT_10009e6c == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_10005997;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_10005997:
      *(undefined4 *)((&DAT_1000b1c0)[(int)param_1 >> 5] + iVar3) = 0xffffffff;
      return 0;
    }
  }
  pDVar2 = FUN_10005b40();
  *pDVar2 = 9;
  pDVar2 = FUN_10005b50();
  *pDVar2 = 0;
  return 0xffffffff;
}


