
/* ==== FUN_004ea43d @ 004ea43d ==== 
 * signature: int __stdcall FUN_004ea43d(byte * param_1, int param_2)
 * body: 004ea43d-004ea472
 */

int FUN_004ea43d(byte *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (DAT_005371d8 == '\0') {
    iVar1 = param_2 - (int)param_1;
  }
  else {
    for (; (int)param_1 < param_2; param_1 = param_1 + (byte)(&DAT_00533598)[*param_1]) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}


