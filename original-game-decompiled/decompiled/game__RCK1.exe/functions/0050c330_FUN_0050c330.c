
/* ==== FUN_0050c330 @ 0050c330 ==== 
 * signature: LPVOID __cdecl FUN_0050c330(SIZE_T param_1, SIZE_T * param_2)
 * body: 0050c330-0050c362
 */

LPVOID __cdecl FUN_0050c330(SIZE_T param_1,SIZE_T *param_2)

{
  LPVOID pvVar1;
  
  while( true ) {
    if ((int)param_1 < 1) {
      *param_2 = 0;
      return (LPVOID)0x0;
    }
    pvVar1 = FUN_00508a50(param_1);
    if (pvVar1 != (LPVOID)0x0) break;
    param_1 = (int)param_1 >> 1;
  }
  *param_2 = param_1;
  return pvVar1;
}


