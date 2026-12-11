
/* ==== FUN_00422a73 @ 00422a73 ==== 
 * signature: uint __stdcall FUN_00422a73(int param_1, int param_2, int * param_3, uint * param_4)
 * body: 00422a73-00422af1
 */

uint FUN_00422a73(int param_1,int param_2,int *param_3,uint *param_4)

{
  int iVar1;
  int local_c;
  uint local_8;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 < *(int *)(param_1 + 0x14)) {
    do {
      FID_conflict__memcpy(&local_c,(void *)(**(int **)(param_1 + 4) + iVar1),8);
      local_c = FUN_0050489d(local_c);
      local_8 = FUN_0050489d(local_8);
      if (param_2 == local_c) {
        *param_3 = iVar1 + 8;
        *param_4 = local_8;
        return local_8 & 0xffff0000;
      }
      iVar1 = iVar1 + local_8 + 8;
    } while (iVar1 < *(int *)(param_1 + 0x14));
  }
  *param_3 = -1;
  *param_4 = 0xffffffff;
  return 0xffffffff;
}


