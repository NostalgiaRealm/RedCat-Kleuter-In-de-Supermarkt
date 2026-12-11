
/* ==== FUN_004c94a6 @ 004c94a6 ==== 
 * signature: int __stdcall FUN_004c94a6(int * param_1, int * param_2, undefined4 * param_3)
 * body: 004c94a6-004c94eb
 */

int FUN_004c94a6(int *param_1,int *param_2,undefined4 *param_3)

{
  short *psVar1;
  int iVar2;
  
  iVar2 = 1;
  *param_3 = 0;
  psVar1 = (short *)*param_1;
  if ((*psVar1 == 0x14) && ((*(int *)(psVar1 + 7) != 0 || (*(int *)(psVar1 + 9) != 0)))) {
    *param_2 = (int)param_1;
  }
  else {
    iVar2 = FUN_004c93b9(param_1,param_2);
    if (iVar2 != 0) {
      *param_3 = 1;
    }
  }
  return iVar2;
}


