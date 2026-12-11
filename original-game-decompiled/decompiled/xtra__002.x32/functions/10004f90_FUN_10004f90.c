
/* ==== FUN_10004f90 @ 10004f90 ==== 
 * signature: int * __cdecl FUN_10004f90(int param_1)
 * body: 10004f90-10004fe4
 */

int * __cdecl FUN_10004f90(int param_1)

{
  int *piVar1;
  uint dwBytes;
  
  dwBytes = param_1 + 0xfU & 0xfffffff0;
  if (dwBytes <= DAT_100129d4) {
    FUN_10006410(9);
    piVar1 = FUN_10007780(param_1 + 0xfU >> 4);
    FUN_10006490(9);
    if (piVar1 != (int *)0x0) {
      return piVar1;
    }
  }
  piVar1 = HeapAlloc(DAT_100153a4,0,dwBytes);
  return piVar1;
}


