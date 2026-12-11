
/* ==== FUN_00449eea @ 00449eea ==== 
 * signature: int __stdcall FUN_00449eea(short * param_1, int * param_2)
 * body: 00449eea-00449f2d
 */

int FUN_00449eea(short *param_1,int *param_2)

{
  int iVar1;
  undefined1 local_40 [56];
  int local_8;
  
  iVar1 = FUN_0044b82a(param_1,(int)local_40);
  if (iVar1 == 0) {
    iVar1 = FUN_0044a88f((short)*(undefined4 *)(param_1 + 2),&local_8);
    *param_2 = local_8;
    FUN_0044b90a((int)local_40);
  }
  return iVar1;
}


