
/* ==== _rand @ 10018462 ==== 
 * signature: int __cdecl _rand(void)
 * body: 10018462-10018483
 * note: Library Function - Single Match  _rand  Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release
 */

/* Library Function - Single Match
    _rand
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release */

int __cdecl _rand(void)

{
  DWORD *pDVar1;
  uint uVar2;
  
  pDVar1 = FUN_1001b1c1();
  uVar2 = pDVar1[5] * 0x343fd + 0x269ec3;
  pDVar1[5] = uVar2;
  return uVar2 >> 0x10 & 0x7fff;
}


