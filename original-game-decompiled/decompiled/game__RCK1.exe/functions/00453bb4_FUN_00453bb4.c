
/* ==== FUN_00453bb4 @ 00453bb4 ==== 
 * signature: int __stdcall FUN_00453bb4(int param_1, int param_2, undefined4 * param_3, undefined2 param_4)
 * body: 00453bb4-00453c2f
 */

int FUN_00453bb4(int param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  short local_1c [6];
  undefined1 local_10 [8];
  int *local_8;
  
  local_8 = (int *)0x0;
  iVar1 = FUN_0044a199((undefined4 *)(*(int *)(param_1 + 4) + 0x18),param_2,(undefined4 *)local_1c);
  if (iVar1 == 0) {
    iVar1 = (**(code **)*param_3)(param_3,&DAT_00524f20,&local_8);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*local_8 + 0xc))(local_8,local_10);
      if (iVar1 == 0) {
        iVar1 = FUN_0044a9f8(local_1c,(int)local_10,param_4);
      }
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  return iVar1;
}


