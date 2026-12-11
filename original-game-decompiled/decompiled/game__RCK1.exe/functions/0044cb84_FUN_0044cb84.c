
/* ==== FUN_0044cb84 @ 0044cb84 ==== 
 * signature: int __stdcall FUN_0044cb84(undefined4 * param_1, undefined1 * param_2, undefined1 * param_3, int * param_4)
 * body: 0044cb84-0044cc57
 */

int FUN_0044cb84(undefined4 *param_1,undefined1 *param_2,undefined1 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint local_c [2];
  
  local_c[0] = 0;
  puVar3 = (uint *)0x0;
  iVar1 = (**(code **)(*param_4 + 0x14))(param_4,param_2,4,0);
  if (iVar1 == 0) {
    FUN_00410827(param_2);
    iVar1 = (**(code **)(*param_4 + 0x14))(param_4,param_3,4,0);
    if (iVar1 == 0) {
      FUN_00410827(param_3);
      iVar1 = (**(code **)(*param_4 + 0x14))(param_4,local_c,4,0);
      if (iVar1 == 0) {
        FUN_00410827((undefined1 *)local_c);
        if (local_c[0] != 0) {
          puVar3 = (uint *)FUN_0050471d(local_c[0],1);
          if (puVar3 == (uint *)0x0) {
            iVar1 = -0x7ffbfffe;
          }
          else {
            FUN_005050ac(puVar3);
            iVar1 = (**(code **)(*param_4 + 0x14))(param_4,*puVar3,local_c[0],0);
            iVar2 = FUN_0050506e(puVar3);
            if (iVar2 != 0) {
              FUN_0044cb51(puVar3);
            }
            FUN_005050d2(puVar3);
          }
        }
        if (iVar1 == 0) goto LAB_0044cc48;
      }
    }
  }
  FUN_0050472d(puVar3);
  puVar3 = (uint *)0x0;
LAB_0044cc48:
  *param_1 = puVar3;
  return iVar1;
}


