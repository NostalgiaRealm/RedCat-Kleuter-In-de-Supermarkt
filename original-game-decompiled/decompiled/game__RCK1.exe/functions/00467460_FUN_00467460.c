
/* ==== FUN_00467460 @ 00467460 ==== 
 * signature: int __stdcall FUN_00467460(int * param_1, int param_2)
 * body: 00467460-004674ae
 */

int FUN_00467460(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar2 = -1;
  iVar1 = *(int *)(*param_1 + 0x44);
  do {
    do {
      iVar3 = iVar1;
      if (iVar3 == -1) {
        return iVar2;
      }
      iVar4 = *param_1;
      iVar4 = iVar4 + (*(int *)(iVar4 + 8) + 0x18) * iVar3 + *(int *)(iVar4 + 0x54);
      iVar1 = *(int *)(iVar4 + 8);
    } while ((*(byte *)(iVar4 + 0x14) & 4) == 0);
    iVar5 = iVar5 + 1;
    FUN_004673ac(param_1,iVar3);
    iVar2 = iVar3;
  } while (iVar5 < param_2);
  return iVar3;
}


