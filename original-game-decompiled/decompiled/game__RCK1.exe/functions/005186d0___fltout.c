
/* ==== __fltout @ 005186d0 ==== 
 * signature: undefined * __stdcall __fltout(void)
 * body: 005186d0-00518736
 * note: Library Function - Single Match  __fltout  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fltout
   
   Library: Visual Studio 1998 Release */

undefined * __fltout(void)

{
  uint local_c;
  uint local_8;
  ushort local_4;
  
  ___dtold(&local_c,(uint *)&stack0x00000004);
  _DAT_00537748 = _I10_OUTPUT(local_c,local_8,local_4,0x11,0,&DAT_00537720);
  _DAT_0053774c = &DAT_00537724;
  _DAT_00537740 = (int)DAT_00537722;
  _DAT_00537744 = (int)DAT_00537720;
  return &DAT_00537740;
}


