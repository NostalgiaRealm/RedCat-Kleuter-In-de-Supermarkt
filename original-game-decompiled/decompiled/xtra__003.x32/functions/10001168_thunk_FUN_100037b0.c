
/* ==== thunk_FUN_100037b0 @ 10001168 ==== 
 * signature: int __stdcall thunk_FUN_100037b0(undefined4 * param_1, undefined4 * param_2)
 * body: 10001168-1000116c
 * thunk to: FUN_100037b0
 */

int thunk_FUN_100037b0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10010580,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    *param_2 = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10010590,param_2 + 1);
  if (iVar1 != 0) {
    param_2[1] = 0;
    iVar2 = iVar1;
  }
  return iVar2;
}


