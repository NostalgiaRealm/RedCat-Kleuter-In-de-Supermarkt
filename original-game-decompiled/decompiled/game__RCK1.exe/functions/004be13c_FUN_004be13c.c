
/* ==== FUN_004be13c @ 004be13c ==== 
 * signature: uint __stdcall FUN_004be13c(int param_1, short param_2, short param_3, int param_4)
 * body: 004be13c-004be1a2
 */

uint FUN_004be13c(int param_1,short param_2,short param_3,int param_4)

{
  uint local_8;
  
  local_8 = 0;
  if (0 < param_3) {
    do {
      if (param_1 == 0) {
        (*DAT_00538394)(param_4,(int)param_2);
        param_4 = param_4 + param_2;
      }
      else {
        param_4 = FUN_004bdadf(4,(uint)(0xfa < param_2),&param_4,param_2,&local_8);
      }
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return local_8;
}


