
/* ==== FUN_004d13d5 @ 004d13d5 ==== 
 * signature: short __stdcall FUN_004d13d5(short * param_1, int param_2)
 * body: 004d13d5-004d150e
 */

short FUN_004d13d5(short *param_1,int param_2)

{
  int iVar1;
  ushort uVar2;
  longlong lVar3;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  undefined2 local_8;
  short sStack_6;
  
  local_18 = (double)((int)param_1[3] - (int)param_1[1]) * 0.5;
  local_10 = (double)((int)param_1[2] - (int)*param_1) * 0.5;
  local_30 = (double)(int)param_1[1] + local_18;
  local_20 = (double)(int)*param_1 + local_10;
  local_8 = *(undefined2 *)(DAT_0052bef4 + 0x3a);
  uVar2 = 0;
  sStack_6 = 0;
  while( true ) {
    FUN_004ccd14(uVar2,&local_28,&local_38);
    iVar1 = sStack_6 * 8;
    lVar3 = __ftol();
    *(int *)(iVar1 + param_2) = (int)lVar3;
    lVar3 = __ftol();
    *(int *)(iVar1 + 4 + param_2) = (int)lVar3;
    lVar3 = __ftol();
    *(int *)(iVar1 + param_2 + 0x2d8) = (int)lVar3;
    lVar3 = __ftol();
    sStack_6 = sStack_6 + 1;
    *(int *)(iVar1 + 4 + param_2 + 0x2d8) = (int)lVar3;
    if (uVar2 == 0x168) break;
    uVar2 = uVar2 + 4;
    if (0x168 < (short)uVar2) {
      uVar2 = 0x168;
    }
  }
  return sStack_6;
}


