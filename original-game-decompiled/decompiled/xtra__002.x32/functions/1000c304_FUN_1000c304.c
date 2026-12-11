
/* ==== FUN_1000c304 @ 1000c304 ==== 
 * signature: undefined FUN_1000c304(void)
 * body: 1000c304-1000c392
 */

undefined4 __fastcall FUN_1000c304(uint param_1)

{
  int iVar1;
  DWORD *pDVar2;
  int iVar3;
  DWORD nStdHandle;
  
  if (param_1 < DAT_100154c0) {
    iVar1 = (&DAT_100153c0)[(int)param_1 >> 5];
    iVar3 = (param_1 & 0x1f) * 0x24;
    if (((*(byte *)(iVar1 + 4 + iVar3) & 1) != 0) && (*(int *)(iVar1 + iVar3) != -1)) {
      if (DAT_10013f18 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_1000c367;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_1000c367:
      *(undefined4 *)((&DAT_100153c0)[(int)param_1 >> 5] + iVar3) = 0xffffffff;
      return 0;
    }
  }
  pDVar2 = FUN_1000a590();
  *pDVar2 = 9;
  pDVar2 = FUN_1000a5a0();
  *pDVar2 = 0;
  return 0xffffffff;
}


