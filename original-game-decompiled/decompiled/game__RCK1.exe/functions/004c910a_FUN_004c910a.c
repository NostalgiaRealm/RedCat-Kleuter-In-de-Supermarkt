
/* ==== FUN_004c910a @ 004c910a ==== 
 * signature: undefined __stdcall FUN_004c910a(HDC param_1, int param_2, int param_3)
 * body: 004c910a-004c9128
 */

void FUN_004c910a(HDC param_1,int param_2,int param_3)

{
  tagPOINT local_c;
  
  SetWindowOrgEx(param_1,param_2,param_3,&local_c);
  return;
}


