
/* ==== _rand @ 00512fa0 ==== 
 * signature: int __cdecl _rand(void)
 * body: 00512fa0-00512fc9
 * note: Library Function - Single Match  _rand  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _rand
   
   Library: Visual Studio 1998 Release */

int __cdecl _rand(void)

{
  DAT_0052cd40 = DAT_0052cd40 * 0x343fd + 0x269ec3;
  return (DAT_0052cd40 & 0x7fff0000) >> 0x10;
}


