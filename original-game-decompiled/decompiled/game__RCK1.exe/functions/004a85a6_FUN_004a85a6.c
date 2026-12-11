
/* ==== FUN_004a85a6 @ 004a85a6 ==== 
 * signature: undefined4 __stdcall FUN_004a85a6(int * param_1, undefined4 param_2)
 * body: 004a85a6-004a85ff
 */

/* WARNING: Variable defined which should be unmapped: param_2 */

int FUN_004a85a6(int *param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = *(int *)(*param_1 + 8);
  if (0 < iVar1) {
    psVar2 = (short *)(*param_1 + 0x14);
    do {
      if ((psVar2[1] == 0) && (*psVar2 == (short)param_2)) {
        param_2 = CONCAT22(param_2._2_2_,psVar2[2]);
        return param_2;
      }
      if (param_2 == CONCAT22(psVar2[1],*psVar2)) {
        return param_2;
      }
      psVar2 = psVar2 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return param_2;
}


