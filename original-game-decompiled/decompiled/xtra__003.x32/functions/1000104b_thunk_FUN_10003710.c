
/* ==== thunk_FUN_10003710 @ 1000104b ==== 
 * signature: int __stdcall thunk_FUN_10003710(undefined4 * param_1, undefined4 * param_2)
 * body: 1000104b-1000104f
 * thunk to: FUN_10003710
 */

int thunk_FUN_10003710(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10010260,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    *param_2 = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10010270,param_2 + 1);
  if (iVar1 != 0) {
    param_2[1] = 0;
    iVar2 = iVar1;
  }
  return iVar2;
}


