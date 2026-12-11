
/* ==== FUN_004981f0 @ 004981f0 ==== 
 * signature: undefined __stdcall FUN_004981f0(short param_1, short param_2, char param_3, double * param_4)
 * body: 004981f0-0049823c
 */

void FUN_004981f0(short param_1,short param_2,char param_3,double *param_4)

{
  int iVar1;
  float10 fVar2;
  longlong lVar3;
  
  if (param_3 == '\0') {
    iVar1 = FUN_0040287b(param_1,(int)param_2);
    fVar2 = FUN_004f49db(iVar1);
    *param_4 = (double)fVar2;
  }
  else {
    lVar3 = FUN_004f49ee();
    FUN_004028cc(param_1,(int)param_2,(uint)lVar3);
  }
  return;
}


