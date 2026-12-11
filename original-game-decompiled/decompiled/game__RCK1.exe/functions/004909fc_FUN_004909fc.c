
/* ==== FUN_004909fc @ 004909fc ==== 
 * signature: undefined __stdcall FUN_004909fc(int * param_1, short param_2, char param_3, undefined4 * param_4)
 * body: 004909fc-00490a64
 */

void FUN_004909fc(int *param_1,short param_2,char param_3,undefined4 *param_4)

{
  int iVar1;
  short sVar2;
  byte local_10c [264];
  
  sVar2 = 0;
  local_10c[1] = 0;
  local_10c[0] = 0;
  if (*param_1 == 1) {
    FUN_004830b6((undefined4 *)param_1[1],local_10c);
  }
  else {
    sVar2 = (short)param_1[1];
  }
  if ((param_2 == 1) && (param_3 == '\0')) {
    iVar1 = FUN_0049b760(sVar2,local_10c);
    if (iVar1 != 0) {
      *param_4 = 5;
      param_4[1] = iVar1;
    }
  }
  return;
}


