
/* ==== FUN_1000c650 @ 1000c650 ==== 
 * signature: int __cdecl FUN_1000c650(short * param_1, int param_2)
 * body: 1000c650-1000c682
 */

int __cdecl FUN_1000c650(short *param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  
  psVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*psVar2 == 0) goto LAB_1000c679;
    psVar2 = psVar2 + 1;
  }
  if (*psVar2 == 0) {
LAB_1000c679:
    param_2 = (int)psVar2 - (int)param_1 >> 1;
  }
  return param_2;
}


