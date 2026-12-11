
/* ==== FUN_0044632f @ 0044632f ==== 
 * signature: int __stdcall FUN_0044632f(short * param_1, int * param_2, undefined4 * param_3)
 * body: 0044632f-00446384
 */

int FUN_0044632f(short *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined1 local_44 [56];
  undefined4 local_c [2];
  
  iVar2 = FUN_0044b82a(param_1,(int)local_44);
  if (iVar2 == 0) {
    iVar1 = param_2[1];
    iVar2 = FUN_004461ba(param_1,*param_2,local_c);
    if (iVar2 == 0) {
      iVar2 = FUN_0044a199(local_c,iVar1,param_3);
    }
    FUN_0044b90a((int)local_44);
  }
  return iVar2;
}


