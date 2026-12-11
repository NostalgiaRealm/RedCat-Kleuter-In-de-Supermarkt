
/* ==== FUN_0044dd02 @ 0044dd02 ==== 
 * signature: uint * __stdcall FUN_0044dd02(int * param_1, char param_2)
 * body: 0044dd02-0044de33
 */

uint * FUN_0044dd02(int *param_1,char param_2)

{
  undefined *puVar1;
  int *piVar2;
  uint *puVar3;
  size_t sVar4;
  int iVar5;
  byte local_118;
  char local_117 [263];
  undefined4 local_10;
  int local_c;
  uint *local_8;
  
  puVar1 = (undefined *)FUN_0044f9a6();
  piVar2 = (int *)FUN_00508130((int)puVar1);
  FUN_004ba899(param_1,&local_118,0x104);
  puVar3 = (uint *)FUN_00507ab0((int)puVar1);
  if (puVar3 == (uint *)0x0) {
    local_8 = (uint *)FUN_00507bf0((int)puVar1,local_117,1);
    puVar3 = (uint *)FUN_00507e80(puVar1);
    if (puVar3 == (uint *)0x0) {
      puVar3 = local_8;
    }
  }
  if (puVar3 == (uint *)0x0) {
    local_10 = FUN_0044f9ac();
    local_c = 0;
    (**(code **)(*piVar2 + 0x28))(piVar2,local_117,1,FUN_0044dcab,&local_10);
    if (local_c != 0) {
      if (local_118 == 0xff) {
        sVar4 = _strlen(local_117);
      }
      else {
        sVar4 = (size_t)local_118;
      }
      FUN_005047a9(local_117,&local_8,sVar4 + 1,1);
      if (local_8 != (uint *)0x0) {
        FUN_004863fb(local_8);
        FUN_0050472d(local_8);
      }
    }
    if (DAT_00528fdc == (uint *)0x0) {
      DAT_00528fdc = (uint *)FUN_0045db61();
      if (DAT_00528fdc == (uint *)0x0) goto LAB_0044de23;
    }
    iVar5 = FUN_0045db73(DAT_00528fdc,0x18,param_1);
    if ((-1 < iVar5) && (param_2 != '\0')) {
      FUN_0045dcc0((int *)DAT_00528fdc,iVar5,1);
    }
  }
LAB_0044de23:
  (**(code **)(*piVar2 + 8))(piVar2);
  return puVar3;
}


