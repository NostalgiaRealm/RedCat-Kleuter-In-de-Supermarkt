
/* ==== FUN_0047b37c @ 0047b37c ==== 
 * signature: undefined4 __stdcall FUN_0047b37c(int * param_1, int * param_2, int * param_3)
 * body: 0047b37c-0047b3e2
 */

uint FUN_0047b37c(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(*param_1 + 8);
  iVar4 = 0;
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      sVar2 = FUN_004778ee(*(int *)(*param_1 + iVar3 + 0x1c),*(uint **)(*param_1 + iVar3 + 0x20),
                           *param_2,(uint *)param_2[1]);
      if (sVar2 == 0) {
        *param_3 = iVar4;
        return CONCAT31((int3)((uint)param_3 >> 8),1);
      }
      iVar3 = iVar3 + 0x10;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  *param_3 = -1;
  return (uint)param_3 & 0xffffff00;
}


