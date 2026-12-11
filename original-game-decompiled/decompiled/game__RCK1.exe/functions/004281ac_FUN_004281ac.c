
/* ==== FUN_004281ac @ 004281ac ==== 
 * signature: undefined4 __stdcall FUN_004281ac(int * param_1, int param_2, int * param_3)
 * body: 004281ac-004281e4
 */

uint FUN_004281ac(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = *param_1;
  while( true ) {
    if (iVar1 == 0) {
      *param_3 = 0;
      return (uint)param_3 & 0xffffff00;
    }
    param_1 = param_1 + 1;
    if (param_2 == iVar1) break;
    iVar2 = iVar2 + 1;
    iVar1 = *param_1;
  }
  *param_3 = iVar2;
  return CONCAT31((int3)((uint)param_3 >> 8),1);
}


