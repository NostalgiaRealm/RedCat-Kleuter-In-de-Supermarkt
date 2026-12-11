
/* ==== FUN_00446798 @ 00446798 ==== 
 * signature: int __stdcall FUN_00446798(short * param_1, int param_2, uint param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 00446798-004467d5
 */

int FUN_00446798(short *param_1,int param_2,uint param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined1 local_3c [56];
  
  iVar1 = FUN_0044b82a(param_1,(int)local_3c);
  if (iVar1 == 0) {
    iVar1 = FUN_00492415(param_2,param_3,param_4,param_5);
    FUN_0044b90a((int)local_3c);
  }
  return iVar1;
}


