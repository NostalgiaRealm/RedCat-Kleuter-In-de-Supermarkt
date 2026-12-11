
/* ==== FUN_1000316a @ 1000316a ==== 
 * signature: undefined4 __cdecl FUN_1000316a(int param_1, uint param_2)
 * body: 1000316a-100031ed
 */

undefined4 __cdecl FUN_1000316a(int param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwSize;
  
  dwSize = DAT_100061ec + 0xfff & 0xfffff000;
  if (DAT_100061ec < DAT_100061f0) {
    DAT_100061ec = DAT_100061ec * 2;
  }
  if (dwSize < param_2) {
    dwSize = param_2;
  }
  pvVar1 = VirtualAlloc((LPVOID)0x0,dwSize,0x2000,4);
  if (pvVar1 != (LPVOID)0x0) {
    (&DAT_10004160)[param_1 * 3] = pvVar1;
    (&DAT_10004168)[param_1 * 3] = dwSize;
    (&DAT_10004164)[param_1 * 3] = 0;
    iVar2 = FUN_100031ee(param_1,param_2);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_1000329b(param_1);
  }
  return 0xffffffff;
}


