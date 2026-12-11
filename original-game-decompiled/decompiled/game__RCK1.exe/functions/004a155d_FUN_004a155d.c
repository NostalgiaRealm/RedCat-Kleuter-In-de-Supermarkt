
/* ==== FUN_004a155d @ 004a155d ==== 
 * signature: undefined __stdcall FUN_004a155d(char * param_1, char * param_2)
 * body: 004a155d-004a1590
 */

void FUN_004a155d(char *param_1,char *param_2)

{
  short sVar1;
  
  if (DAT_00537b1e != 0) {
    sVar1 = DAT_00537b1e * 3;
    do {
      *param_1 = *param_2 + *param_1;
      sVar1 = sVar1 + -1;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    } while (sVar1 != 0);
  }
  return;
}


