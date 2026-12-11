
/* ==== FUN_00467002 @ 00467002 ==== 
 * signature: undefined __stdcall FUN_00467002(int * param_1, int param_2, void * param_3, undefined4 * param_4)
 * body: 00467002-00467046
 */

void FUN_00467002(int *param_1,int param_2,void *param_3,undefined4 *param_4)

{
  int iVar1;
  
  iVar1 = *param_1;
  FID_conflict__memcpy
            (param_3,(void *)((*(size_t *)(iVar1 + 8) + 0x18) * param_2 + *(int *)(iVar1 + 0x54) +
                              iVar1 + 0x18),*(size_t *)(iVar1 + 8));
  iVar1 = *param_1;
  *param_4 = *(undefined4 *)
              ((*(int *)(iVar1 + 8) + 0x18) * param_2 + *(int *)(iVar1 + 0x54) + 0x14 + iVar1);
  return;
}


