
/* ==== FUN_004e603b @ 004e603b ==== 
 * signature: undefined4 __stdcall FUN_004e603b(int param_1)
 * body: 004e603b-004e6056
 */

undefined4 FUN_004e603b(int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 1) || (0x7e < param_1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(&DAT_00536e74 + param_1 * 4);
  }
  return uVar1;
}


