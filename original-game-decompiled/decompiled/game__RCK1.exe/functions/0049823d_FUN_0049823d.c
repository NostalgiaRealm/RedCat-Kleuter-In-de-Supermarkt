
/* ==== FUN_0049823d @ 0049823d ==== 
 * signature: undefined __stdcall FUN_0049823d(short param_1, short param_2, char param_3, uint * param_4)
 * body: 0049823d-00498270
 */

void FUN_0049823d(short param_1,short param_2,char param_3,uint *param_4)

{
  uint uVar1;
  
  if (param_3 == '\0') {
    uVar1 = FUN_0040287b(param_1,(int)param_2);
    *param_4 = uVar1;
  }
  else {
    FUN_004028cc(param_1,(int)param_2,*param_4);
  }
  return;
}


