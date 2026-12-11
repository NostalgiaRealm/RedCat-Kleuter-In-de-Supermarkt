
/* ==== FUN_10007324 @ 10007324 ==== 
 * signature: undefined FUN_10007324(void)
 * body: 10007324-10007352
 */

int __thiscall FUN_10007324(short *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  short *psVar2;
  
  psVar2 = param_1;
  iVar1 = param_3;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*psVar2 == 0) goto LAB_10007349;
    psVar2 = psVar2 + 1;
  }
  if (*psVar2 == 0) {
LAB_10007349:
    param_3 = (int)psVar2 - (int)param_1 >> 1;
  }
  return param_3;
}


