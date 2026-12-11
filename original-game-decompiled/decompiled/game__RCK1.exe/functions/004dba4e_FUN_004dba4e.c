
/* ==== FUN_004dba4e @ 004dba4e ==== 
 * signature: undefined __stdcall FUN_004dba4e(int * param_1)
 * body: 004dba4e-004dba78
 */

void FUN_004dba4e(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (param_1[2] < iVar1) {
    *param_1 = param_1[2];
    param_1[2] = (int)(short)iVar1;
  }
  iVar1 = param_1[1];
  if (param_1[3] < iVar1) {
    param_1[1] = param_1[3];
    param_1[3] = (int)(short)iVar1;
  }
  return;
}


