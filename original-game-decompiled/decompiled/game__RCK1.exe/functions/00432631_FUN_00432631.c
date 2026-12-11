
/* ==== FUN_00432631 @ 00432631 ==== 
 * signature: undefined __stdcall FUN_00432631(short param_1, undefined2 param_2, int param_3, int param_4, int * param_5)
 * body: 00432631-004326f5
 */

void FUN_00432631(short param_1,undefined2 param_2,int param_3,int param_4,int *param_5)

{
  char *pcVar1;
  short sVar2;
  int iVar3;
  
  *(short *)((int)param_5 + 0x1a) = param_1;
  param_5[1] = param_3;
  param_5[4] = param_4;
  *(undefined2 *)(param_5 + 6) = param_2;
  pcVar1 = (char *)(param_1 * 0x18 + 0xfa8 + param_4);
  *param_5 = (int)pcVar1;
  iVar3 = (int)*pcVar1;
  param_5[5] = iVar3;
  if (iVar3 != 0) {
    param_5[3] = 0;
    if ((((iVar3 == 0x10) && (sVar2 = *(short *)(pcVar1 + 4), 0 < sVar2)) &&
        (sVar2 <= *(short *)(*(int *)*DAT_0052e5d8 + 8))) &&
       ((0 < *(short *)(pcVar1 + 6) &&
        (*(short *)(pcVar1 + 6) <=
         *(short *)(*(short *)(sVar2 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                   *DAT_0052b1c0))))) {
      iVar3 = FUN_00417827(*(undefined4 *)(pcVar1 + 4));
      param_5[3] = iVar3;
    }
    param_5[2] = param_4 + param_1 * 8 + 0x1b48;
    param_5[8] = param_1 * 0x14 + param_4 + 0x5522;
    FUN_0043234f(param_5);
  }
  return;
}


