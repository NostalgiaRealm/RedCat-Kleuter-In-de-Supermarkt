
/* ==== FUN_004b876e @ 004b876e ==== 
 * signature: int __stdcall FUN_004b876e(undefined * param_1, int param_2, int * param_3)
 * body: 004b876e-004b8825
 */

int FUN_004b876e(undefined *param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  undefined3 extraout_var;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined *local_8;
  
  piVar5 = (int *)0x0;
  iVar6 = 0;
  FUN_004dda4b(&local_8);
  FUN_004e006e(param_1);
  if (param_2 == 0) {
    iVar2 = *param_3;
    piVar5 = (int *)0x0;
    if (iVar2 == 0) goto LAB_004b87ff;
    FUN_004d89e6(*(uint **)(DAT_00537970 + 0x18));
    *(int *)(DAT_00537970 + 0x18) = iVar2;
    piVar5 = (int *)0x0;
  }
  else {
    if ((*DAT_0052bef4 & 0x20) == 0) goto LAB_004b87ff;
    bVar3 = FUN_004ff5cc(DAT_00537970);
    if (CONCAT31(extraout_var,bVar3) == 0) goto LAB_004b87ff;
    puVar1 = *(undefined4 **)(DAT_00537970 + 0x7a);
    if (puVar1 == (undefined4 *)0x0) goto LAB_004b87ff;
    piVar5 = *(int **)(DAT_00537970 + 0x18);
    piVar4 = (int *)FUN_004d8a9f();
    *(int **)(DAT_00537970 + 0x18) = piVar4;
    FUN_004d86f7(puVar1,piVar4);
    FUN_004d89d0(piVar5,piVar4,piVar4);
  }
  iVar6 = 1;
LAB_004b87ff:
  *param_3 = (int)piVar5;
  if (iVar6 != 0) {
    FUN_004d86d2(DAT_00537970);
  }
  FUN_004e006e(local_8);
  return iVar6;
}


