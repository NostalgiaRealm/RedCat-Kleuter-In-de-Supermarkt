
/* ==== FUN_004b106a @ 004b106a ==== 
 * signature: int __stdcall FUN_004b106a(int * param_1, undefined4 param_2, int * param_3)
 * body: 004b106a-004b1182
 */

int FUN_004b106a(int *param_1,undefined4 param_2,int *param_3)

{
  short sVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined *puVar7;
  int **ppiVar8;
  undefined1 local_114 [260];
  uint local_10;
  int *local_c;
  int *local_8;
  
  iVar4 = 0;
  local_8 = (int *)0x0;
  local_10 = 0;
  local_c = (int *)0x0;
  if (param_3 == (int *)0x0) {
    iVar5 = -0x7ffbffff;
  }
  else {
    ppiVar8 = &local_8;
    *param_3 = 0;
    puVar7 = &DAT_00525170;
    piVar6 = (int *)&DAT_005250d0;
    piVar2 = (int *)FUN_0044f9a6();
    iVar5 = FUN_00508000(piVar2,piVar6,puVar7,(int *)ppiVar8);
    if ((iVar5 == 0) && (iVar5 = (**(code **)(*local_8 + 0xc))(local_8,param_3), iVar5 == 0)) {
      if ((short)param_1[1] == 4) {
        sVar1 = FUN_004e0921(param_1,&local_10);
        iVar5 = (int)sVar1;
        if (iVar5 == 0) {
          uVar3 = FUN_004e0ddc(local_10,(int *)&local_c);
          iVar5 = (int)(short)uVar3;
          if (iVar5 == 0) {
            iVar5 = (**(code **)(*local_8 + 0x18))(local_8,*param_3,param_2,local_c);
            goto LAB_004b112e;
          }
        }
      }
      else {
        FUN_004ba524(param_1,local_114);
        iVar5 = (**(code **)(*local_8 + 0x14))(local_8,*param_3,param_2,local_114,0);
LAB_004b112e:
        if (iVar5 == 0) goto LAB_004b1148;
      }
    }
  }
  iVar4 = iVar5;
  if ((param_3 != (int *)0x0) && (piVar2 = (int *)*param_3, piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *param_3 = 0;
  }
LAB_004b1148:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_10 != 0) {
    FUN_004e0719(local_10);
  }
  return iVar4;
}


