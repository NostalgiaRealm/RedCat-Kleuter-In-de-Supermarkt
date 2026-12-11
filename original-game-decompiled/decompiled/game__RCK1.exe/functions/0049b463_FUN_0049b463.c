
/* ==== FUN_0049b463 @ 0049b463 ==== 
 * signature: int __stdcall FUN_0049b463(undefined4 * param_1, short param_2)
 * body: 0049b463-0049b4a4
 */

int FUN_0049b463(undefined4 *param_1,short param_2)

{
  int iVar1;
  undefined2 local_14 [3];
  ushort local_e [3];
  short local_8;
  short local_6;
  
  local_6 = -1;
  iVar1 = 0;
  FUN_0049b1ce((undefined4 *)0x0,param_1,local_14,&local_6,&local_8,param_2);
  if (local_6 != -1) {
    iVar1 = FUN_0042b080(local_e);
  }
  return iVar1;
}


