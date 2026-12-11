
/* ==== FUN_004f5785 @ 004f5785 ==== 
 * signature: undefined __stdcall FUN_004f5785(uint * param_1, char param_2, undefined4 param_3, short param_4)
 * body: 004f5785-004f57f1
 */

void FUN_004f5785(uint *param_1,char param_2,undefined4 param_3,short param_4)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  
  sVar1 = FUN_004169b7(1);
  iVar2 = FUN_004f53d2(sVar1);
  if (param_2 != '\0') {
    param_1 = FUN_005047f5(param_1,1);
  }
  FUN_00491501(DAT_0052f74a,iVar2,*(char *)(DAT_0052e5d8 + 0x4f));
  piVar3 = FUN_00491a11(DAT_0052f74a,iVar2,param_1,0,(int)param_4);
  if (piVar3 != (int *)0x0) {
    FUN_00491af9(DAT_0052f74a,piVar3,0);
  }
  return;
}


