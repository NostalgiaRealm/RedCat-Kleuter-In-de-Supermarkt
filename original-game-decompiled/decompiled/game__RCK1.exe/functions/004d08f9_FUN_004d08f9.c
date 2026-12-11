
/* ==== FUN_004d08f9 @ 004d08f9 ==== 
 * signature: undefined __stdcall FUN_004d08f9(short param_1, short param_2, short param_3, short param_4)
 * body: 004d08f9-004d0945
 */

void FUN_004d08f9(short param_1,short param_2,short param_3,short param_4)

{
  POINT local_74 [12];
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = (int)param_1;
  local_10 = (int)param_2;
  local_c = (int)param_3;
  local_8 = (int)param_4;
  FUN_004d0856(2,(short *)&local_14,local_74);
  MoveToEx(DAT_0052bef8,(int)param_3,(int)param_4,(LPPOINT)0x0);
  return;
}


