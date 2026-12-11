
/* ==== FUN_00449f8f @ 00449f8f ==== 
 * signature: int __stdcall FUN_00449f8f(short * param_1, int * param_2)
 * body: 00449f8f-00449fd2
 */

int FUN_00449f8f(short *param_1,int *param_2)

{
  int iVar1;
  undefined1 local_40 [56];
  int local_8;
  
  iVar1 = FUN_0044b82a(param_1,(int)local_40);
  if (iVar1 == 0) {
    iVar1 = FUN_0044a8d3((short)*(undefined4 *)(param_1 + 2),&local_8);
    *param_2 = local_8;
    FUN_0044b90a((int)local_40);
  }
  return iVar1;
}


