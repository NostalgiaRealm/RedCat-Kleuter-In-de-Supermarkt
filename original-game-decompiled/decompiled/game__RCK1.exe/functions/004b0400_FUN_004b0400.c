
/* ==== FUN_004b0400 @ 004b0400 ==== 
 * signature: int __stdcall FUN_004b0400(undefined4 param_1, undefined4 param_2)
 * body: 004b0400-004b04c6
 */

int FUN_004b0400(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  int **ppiVar6;
  undefined2 local_20 [2];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  ppiVar6 = &local_8;
  local_8 = (int *)0x0;
  puVar5 = &DAT_00525170;
  local_c = (int *)0x0;
  piVar4 = (int *)&DAT_005250d0;
  piVar1 = (int *)FUN_0044f9a6();
  iVar2 = FUN_00508000(piVar1,piVar4,puVar5,(int *)ppiVar6);
  if (iVar2 == 0) {
    ppiVar6 = &local_c;
    puVar5 = &DAT_00525130;
    piVar4 = (int *)&DAT_005250d0;
    piVar1 = (int *)FUN_0044f9a6();
    iVar2 = FUN_00508000(piVar1,piVar4,puVar5,(int *)ppiVar6);
    if (iVar2 == 0) {
      local_20[0] = 0;
      local_1c = 0;
      local_18 = 1;
      local_14 = 0xffffffff;
      local_10 = 0x7fffffff;
      iVar2 = (**(code **)(*local_c + 0xc))(local_c,s_kMoaCfFormat_sndSamples_0052b15c,local_20);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*local_8 + 0x24))(local_8,param_1,local_20,param_2);
        iVar3 = 0;
        if (iVar2 == 0) goto LAB_004b049b;
      }
    }
  }
  iVar3 = iVar2;
LAB_004b049b:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}


