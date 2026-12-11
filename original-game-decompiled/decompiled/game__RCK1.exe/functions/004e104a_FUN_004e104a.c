
/* ==== FUN_004e104a @ 004e104a ==== 
 * signature: undefined1 * __stdcall FUN_004e104a(LPCSTR param_1, undefined1 * param_2)
 * body: 004e104a-004e1079
 */

undefined1 * FUN_004e104a(LPCSTR param_1,undefined1 *param_2)

{
  uint uVar1;
  
  uVar1 = lstrlenA(param_1);
  FID_conflict__memcpy(param_2 + 1,param_1,uVar1 & 0xffff);
  *param_2 = (char)uVar1;
  return param_2;
}


