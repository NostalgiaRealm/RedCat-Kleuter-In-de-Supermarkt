
/* ==== ___tzset @ 1000a8a0 ==== 
 * signature: undefined __stdcall ___tzset(void)
 * body: 1000a8a0-1000a8b4
 * note: Library Function - Single Match  ___tzset  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___tzset
   
   Library: Visual Studio 1998 Release */

void ___tzset(void)

{
  if (DAT_1001460c == 0) {
    __tzset();
    DAT_1001460c = DAT_1001460c + 1;
  }
  return;
}


