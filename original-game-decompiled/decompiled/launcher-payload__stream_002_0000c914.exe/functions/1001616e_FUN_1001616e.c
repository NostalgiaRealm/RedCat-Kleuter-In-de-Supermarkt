
/* ==== FUN_1001616e @ 1001616e ==== 
 * signature: undefined __cdecl FUN_1001616e(LPSTR param_1, uint * param_2)
 * body: 1001616e-1001619f
 */

void __cdecl FUN_1001616e(LPSTR param_1,uint *param_2)

{
  LPCSTR lpsz;
  uint *puVar1;
  
  lpsz = FUN_1001613b(param_1,param_2);
  puVar1 = FUN_10019020(param_2,*lpsz);
  if (puVar1 == (uint *)0x0) {
    lpsz = CharNextA(lpsz);
  }
  *lpsz = '\0';
  return;
}


