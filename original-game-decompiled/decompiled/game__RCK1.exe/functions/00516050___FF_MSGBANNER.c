
/* ==== __FF_MSGBANNER @ 00516050 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 00516050-0051608c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_0052cd50 == 1) || ((DAT_0052cd50 == 0 && (DAT_0052cd54 == 1)))) {
    FUN_00516090(0xfc);
    if (DAT_0052d400 != (code *)0x0) {
      (*DAT_0052d400)();
    }
    FUN_00516090(0xff);
  }
  return;
}


