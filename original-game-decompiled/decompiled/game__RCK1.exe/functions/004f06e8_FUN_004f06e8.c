
/* ==== FUN_004f06e8 @ 004f06e8 ==== 
 * signature: undefined __stdcall FUN_004f06e8(ushort param_1, short param_2, int * param_3)
 * body: 004f06e8-004f075c
 */

void FUN_004f06e8(ushort param_1,short param_2,int *param_3)

{
  short *psVar1;
  short sVar2;
  bool bVar3;
  
  if (param_3 == (int *)0x0) {
    return;
  }
  psVar1 = (short *)*param_3;
  if (psVar1 == (short *)0x0) {
    return;
  }
  if (*(int *)(psVar1 + 0x21) != 0) {
    return;
  }
  bVar3 = param_2 == 0;
  if (param_2 < 0) {
    sVar2 = FUN_004f08b7(1,(int)psVar1[0x2f],param_3);
    if ((int)param_2 + (int)(short)(*psVar1 + sVar2) < (int)*(short *)(*param_3 + 0xc)) {
      param_2 = *(short *)(*param_3 + 0xc) - (*psVar1 + sVar2);
      bVar3 = param_2 == 0;
      if (param_2 < 1) goto LAB_004f0742;
      param_2 = 0;
    }
    bVar3 = param_2 == 0;
  }
LAB_004f0742:
  if ((!bVar3) || (param_1 != 0)) {
    FUN_004f00ab(param_1,param_2,param_3);
  }
  return;
}


