
/* ==== FUN_004b75d3 @ 004b75d3 ==== 
 * signature: undefined __stdcall FUN_004b75d3(int param_1, uint param_2, int param_3)
 * body: 004b75d3-004b7658
 */

void FUN_004b75d3(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  short sVar4;
  
  if (((((param_2 & 0xffff0000) == 0) && (param_2 != 0x7fff)) && ((param_2 & 0x8000) == 0)) &&
     ((sVar4 = (short)param_2, -1 < sVar4 && (sVar4 < 0x20)))) {
    iVar3 = sVar4 * 0xe;
    puVar2 = (uint *)(param_1 + 2);
    *puVar2 = *(uint *)((int)&DAT_00537da6 + iVar3);
    piVar1 = *(int **)(&DAT_00537daa + iVar3);
    if (piVar1 != (int *)0x0) {
      if (param_3 != 0) {
        FUN_004cc23d(*piVar1,puVar2,param_1 + 8,param_1 + 8,0x100);
      }
      *puVar2 = *(uint *)((int)&DAT_00537da2 + iVar3);
      FUN_004b7e3e(*(int **)(&DAT_00537daa + iVar3));
    }
    FUN_004b7422(sVar4);
  }
  return;
}


