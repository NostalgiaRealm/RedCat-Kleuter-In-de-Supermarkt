
/* ==== FUN_004d8a4c @ 004d8a4c ==== 
 * signature: undefined __stdcall FUN_004d8a4c(int * param_1, short param_2, short param_3)
 * body: 004d8a4c-004d8a9e
 */

void FUN_004d8a4c(int *param_1,short param_2,short param_3)

{
  int iVar1;
  tagRECT local_14;
  
  iVar1 = *param_1;
  if ((DAT_0052bf1c != *(int *)(iVar1 + 10)) && (DAT_0052bf20 != *(int *)(iVar1 + 10))) {
    FUN_004d82df(param_1,&local_14);
    FUN_004d8374(param_1);
    iVar1 = *param_1;
  }
  FUN_004de4dd((short *)(iVar1 + 2),param_2,param_3);
  return;
}


