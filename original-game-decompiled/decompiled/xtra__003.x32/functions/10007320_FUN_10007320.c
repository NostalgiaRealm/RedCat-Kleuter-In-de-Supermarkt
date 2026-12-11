
/* ==== FUN_10007320 @ 10007320 ==== 
 * signature: int __stdcall FUN_10007320(short * param_1, int param_2)
 * body: 10007320-10007320
 */

int FUN_10007320(short *param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  
  psVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*psVar2 == 0) goto LAB_10007349;
    psVar2 = psVar2 + 1;
  }
  if (*psVar2 == 0) {
LAB_10007349:
    param_2 = (int)psVar2 - (int)param_1 >> 1;
  }
  return param_2;
}


