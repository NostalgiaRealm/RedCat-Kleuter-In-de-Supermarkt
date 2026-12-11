
/* ==== FUN_004c0d77 @ 004c0d77 ==== 
 * signature: short __stdcall FUN_004c0d77(short param_1)
 * body: 004c0d77-004c0da0
 */

short FUN_004c0d77(short param_1)

{
  short sVar1;
  short sVar2;
  
  sVar1 = 4;
  sVar2 = 3;
  do {
    if (param_1 <= *(short *)(&DAT_0052f710 + sVar2 * 2)) {
      sVar1 = sVar2;
    }
    sVar2 = sVar2 + -1;
  } while (0 < sVar2);
  return sVar1;
}


