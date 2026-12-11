
/* ==== FUN_0042ca36 @ 0042ca36 ==== 
 * signature: short __stdcall FUN_0042ca36(short param_1)
 * body: 0042ca36-0042ca4f
 */

short FUN_0042ca36(short param_1)

{
  short sVar1;
  short sVar2;
  
  sVar1 = 0;
  for (sVar2 = param_1 + -1; sVar2 != 0; sVar2 = sVar2 >> 1) {
    sVar1 = sVar1 + 1;
  }
  return sVar1;
}


