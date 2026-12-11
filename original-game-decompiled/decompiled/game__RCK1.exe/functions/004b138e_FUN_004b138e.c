
/* ==== FUN_004b138e @ 004b138e ==== 
 * signature: int __stdcall FUN_004b138e(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004b138e-004b13dd
 */

int FUN_004b138e(int *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  uint *local_8;
  
  local_8 = (uint *)0x0;
  iVar2 = FUN_004b13de(param_2,param_3,&local_8);
  if ((iVar2 == 0) && (bVar1 = FUN_004156aa(param_1,(int)local_8), iVar2 = 0, bVar1)) {
    local_8 = (uint *)0x0;
  }
  if (local_8 != (uint *)0x0) {
    FUN_0050472d(local_8);
  }
  return iVar2;
}


