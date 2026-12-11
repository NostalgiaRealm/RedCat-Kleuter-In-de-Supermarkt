
/* ==== FUN_004b2540 @ 004b2540 ==== 
 * signature: int __stdcall FUN_004b2540(undefined4 param_1, undefined4 * param_2, int * param_3)
 * body: 004b2540-004b2686
 */

int FUN_004b2540(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  int **ppiVar7;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  local_18 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  local_14 = (int *)0x0;
  iVar1 = FUN_004b0983(param_1,(int *)&local_18,(int *)0x0,(undefined4 *)0x0);
  if (iVar1 == 0) {
    ppiVar7 = &local_10;
    puVar6 = &DAT_00525160;
    piVar5 = (int *)&DAT_005250d0;
    piVar2 = (int *)FUN_0044f9a6();
    iVar1 = FUN_00508000(piVar2,piVar5,puVar6,(int *)ppiVar7);
    if (((iVar1 == 0) &&
        (iVar1 = (**(code **)(*local_10 + 0x10))(local_10,local_18,0,0,&local_c), iVar1 == 0)) &&
       (iVar1 = (**(code **)(*local_c + 0x14))(local_c), iVar1 == 0)) {
      iVar1 = (**(code **)(*local_c + 0xc))(local_c,1,&local_8,0);
      while (iVar1 == 0) {
        (**(code **)(*local_8 + 0x20))(local_8,&local_14,param_3);
        (**(code **)(*local_8 + 8))(local_8);
        local_8 = (int *)0x0;
        iVar1 = (**(code **)(*local_c + 0xc))(local_c,1,&local_8,0);
      }
      uVar3 = FUN_0044e196(param_3,param_2);
      iVar4 = 0;
      if (((char)uVar3 != '\0') || (iVar1 = FUN_004b2687(local_14,param_2), iVar1 == 0))
      goto LAB_004b2628;
    }
  }
  iVar4 = iVar1;
LAB_004b2628:
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 8))(local_18);
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  return iVar4;
}


