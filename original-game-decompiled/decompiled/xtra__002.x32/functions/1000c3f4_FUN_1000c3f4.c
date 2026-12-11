
/* ==== FUN_1000c3f4 @ 1000c3f4 ==== 
 * signature: undefined FUN_1000c3f4(void)
 * body: 1000c3f4-1000c454
 */

void FUN_1000c3f4(void)

{
  uint in_EAX;
  int iVar1;
  int iVar2;
  
  iVar2 = (in_EAX & 0x1f) * 0x24;
  iVar1 = (&DAT_100153c0)[(int)in_EAX >> 5] + iVar2;
  if (*(int *)(iVar1 + 8) == 0) {
    FUN_10006410(0x11);
    if (*(int *)(iVar1 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
    }
    FUN_10006490(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((&DAT_100153c0)[(int)in_EAX >> 5] + 0xc + iVar2));
  return;
}


