
/* ==== FUN_10005a24 @ 10005a24 ==== 
 * signature: undefined FUN_10005a24(void)
 * body: 10005a24-10005a84
 */

void FUN_10005a24(void)

{
  uint in_EAX;
  int iVar1;
  int iVar2;
  
  iVar2 = (in_EAX & 0x1f) * 0x24;
  iVar1 = (&DAT_1000b1c0)[(int)in_EAX >> 5] + iVar2;
  if (*(int *)(iVar1 + 8) == 0) {
    FUN_100035d0(0x11);
    if (*(int *)(iVar1 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
    }
    FUN_10003650(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((&DAT_1000b1c0)[(int)in_EAX >> 5] + 0xc + iVar2));
  return;
}


