
/* ==== FUN_004ec933 @ 004ec933 ==== 
 * signature: undefined __stdcall FUN_004ec933(int * param_1, int param_2, void * param_3)
 * body: 004ec933-004ec95c
 */

void FUN_004ec933(int *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = *param_1;
  FID_conflict__memcpy
            ((void *)(param_2 * *(short *)(iVar1 + 0x12) + (int)*(short *)(iVar1 + 0x10) + iVar1),
             param_3,(int)*(short *)(iVar1 + 0x12));
  return;
}


