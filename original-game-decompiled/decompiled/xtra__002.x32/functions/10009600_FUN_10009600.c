
/* ==== FUN_10009600 @ 10009600 ==== 
 * signature: undefined __cdecl FUN_10009600(uint * param_1, uint * param_2)
 * body: 10009600-10009667
 */

void __cdecl FUN_10009600(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_100095d0(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_100095d0(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = FUN_100095d0(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  FUN_100095d0(param_1[2],param_2[2],param_1 + 2);
  return;
}


