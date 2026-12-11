
/* ==== FUN_004f08fc @ 004f08fc ==== 
 * signature: undefined __stdcall FUN_004f08fc(int * param_1)
 * body: 004f08fc-004f09da
 */

void FUN_004f08fc(int *param_1)

{
  short sVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  short sVar6;
  
  if ((((param_1 != (int *)0x0) && (*param_1 != 0)) && (*(int *)(*param_1 + 0x3e) != 0)) &&
     (*DAT_005387d0 != 0)) {
    FUN_004e9b45();
    iVar4 = *param_1;
    sVar1 = *(short *)(iVar4 + 0x20);
    piVar5 = *(int **)(iVar4 + 0x3e);
    sVar6 = *(short *)(iVar4 + 0x22) - sVar1;
    puVar2 = (undefined4 *)*DAT_005387d0;
    uVar3 = FUN_004a8dfd(puVar2,(int)sVar6);
    if ((char)uVar3 != '\0') {
      *DAT_005385c8 = sVar6;
      FUN_004a9151((void *)((int)sVar1 + *piVar5),(void *)*puVar2,(int)sVar6);
      FUN_004e9afd((int)sVar6,0x54455854,*puVar2);
    }
    *DAT_005386ec = 0;
    if ((uint *)*DAT_005386f0 != (uint *)0x0) {
      FUN_004a8dbe((uint *)*DAT_005386f0);
    }
    iVar4 = FUN_004f3cfd(param_1);
    if (iVar4 != 0) {
      *DAT_005386ec = 1;
      piVar5 = FUN_004f3b2c(param_1);
      *DAT_005386f0 = piVar5;
    }
  }
  return;
}


