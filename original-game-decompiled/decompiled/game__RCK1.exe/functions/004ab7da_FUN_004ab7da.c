
/* ==== FUN_004ab7da @ 004ab7da ==== 
 * signature: undefined __stdcall FUN_004ab7da(HDC param_1, short * param_2)
 * body: 004ab7da-004ab801
 */

void FUN_004ab7da(HDC param_1,short *param_2)

{
  tagPOINT local_c;
  
  FUN_004ab7c9(param_1,&local_c);
  param_2[1] = param_2[1] - (short)local_c.x;
  *param_2 = *param_2 - (short)local_c.y;
  return;
}


