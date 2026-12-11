
/* ==== FUN_0044cc58 @ 0044cc58 ==== 
 * signature: int __stdcall FUN_0044cc58(uint * param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 0044cc58-0044cd0e
 */

int FUN_0044cc58(uint *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int local_10;
  int local_c;
  
  iVar2 = 0;
  FUN_00410827((undefined1 *)&param_2);
  piVar1 = param_4;
  local_c = (**(code **)(*param_4 + 0x1c))(param_4,&param_2,4,0);
  if (local_c == 0) {
    FUN_00410827((undefined1 *)&param_3);
    local_c = (**(code **)(*piVar1 + 0x1c))(piVar1,&param_3,4,0);
    if (local_c == 0) {
      if (param_1 != (uint *)0x0) {
        iVar2 = FUN_0050506e(param_1);
      }
      local_10 = iVar2;
      FUN_00410827((undefined1 *)&local_10);
      local_c = (**(code **)(*piVar1 + 0x1c))(piVar1,&local_10,4,0);
      if ((local_c == 0) && (iVar2 != 0)) {
        FUN_005050ac(param_1);
        FUN_0044cb51(param_1);
        local_c = (**(code **)(*piVar1 + 0x1c))(piVar1,*param_1,iVar2,0);
        FUN_0044cb51(param_1);
        FUN_005050d2(param_1);
      }
    }
  }
  return local_c;
}


