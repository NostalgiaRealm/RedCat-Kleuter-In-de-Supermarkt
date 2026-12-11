
/* ==== FUN_004accbd @ 004accbd ==== 
 * signature: undefined __stdcall FUN_004accbd(int param_1, int * param_2, DWORD * param_3, int * param_4)
 * body: 004accbd-004acd14
 */

void FUN_004accbd(int param_1,int *param_2,DWORD *param_3,int *param_4)

{
  int iVar1;
  DWORD local_14;
  DWORD local_10;
  DWORD local_c;
  DWORD local_8;
  
  iVar1 = FUN_004acd15(param_1,&local_c,&local_8,&local_10,&local_14);
  if (iVar1 == 0) {
    if (param_2 != (int *)0x0) {
      *param_2 = local_8 * local_c;
    }
    if (param_3 != (DWORD *)0x0) {
      *param_3 = local_8;
    }
    if (param_4 != (int *)0x0) {
      *param_4 = local_10 * local_8 * local_c;
    }
  }
  return;
}


