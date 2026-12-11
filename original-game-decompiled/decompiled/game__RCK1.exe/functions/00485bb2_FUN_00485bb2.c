
/* ==== FUN_00485bb2 @ 00485bb2 ==== 
 * signature: short __stdcall FUN_00485bb2(undefined4 param_1)
 * body: 00485bb2-00485c2b
 */

short FUN_00485bb2(undefined4 param_1)

{
  short sVar1;
  byte bVar2;
  short sVar3;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_c = 1;
  local_8 = param_1;
  local_14 = 1;
  if (DAT_00535df2 != (int *)0x0) {
    sVar3 = 0;
    sVar1 = *(short *)(*DAT_00535df2 + 8);
    if (0 < sVar1) {
      do {
        local_10 = *(int *)(sVar3 * 0x10 + 0x14 + *DAT_00535df2);
        if ((local_10 != 0) && (bVar2 = FUN_00475979(&local_c,&local_14,0,0), bVar2 != 0)) {
          return sVar3;
        }
        sVar3 = sVar3 + 1;
      } while (sVar3 < sVar1);
    }
  }
  return -1;
}


