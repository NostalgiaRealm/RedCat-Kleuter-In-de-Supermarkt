
/* ==== FUN_0044d2bc @ 0044d2bc ==== 
 * signature: undefined4 __stdcall FUN_0044d2bc(uint * param_1, int * param_2, int param_3, int param_4, int * param_5)
 * body: 0044d2bc-0044d392
 */

undefined4 FUN_0044d2bc(uint *param_1,int *param_2,int param_3,int param_4,int *param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_40 [64];
  
  uVar4 = 0;
  iVar3 = FUN_0044d393((int *)param_1,param_3);
  if (iVar3 == 0) {
    iVar3 = *(int *)(*param_1 + 8);
    FUN_004fd386(param_1,iVar3);
    if (DAT_0052c568 == 0) {
      iVar3 = iVar3 * 0x2a;
      uVar2 = *param_1;
      *(int **)(iVar3 + 0x30 + uVar2) = param_2;
      piVar1 = (int *)(iVar3 + 0x14 + uVar2);
      *piVar1 = param_3;
      if (param_5 == (int *)0x0) {
        _memset(piVar1 + 1,0,0x10);
      }
      else {
        piVar1[1] = *param_5;
        piVar1[2] = param_5[1];
        piVar1[3] = param_5[2];
        piVar1[4] = param_5[3];
      }
      piVar1[5] = param_4;
      piVar1[8] = 0;
      piVar1[9] = 0;
      *(undefined1 *)(piVar1 + 10) = 0;
      *(undefined1 *)((int)piVar1 + 0x29) = 0;
    }
    else {
      uVar4 = 0x80040002;
      FUN_0044bcfd(8,(char *)0x0,(char *)0x0);
    }
  }
  else {
    if (param_2 != (int *)0x0) {
      iVar3 = (**(code **)(*param_2 + 0x14))(param_2,9,local_40,0x40);
      if (iVar3 != 0) {
        FUN_0044bf82((short)param_3,&stack0xffffffac,0x40);
      }
    }
    DAT_00533b18 = 1;
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


