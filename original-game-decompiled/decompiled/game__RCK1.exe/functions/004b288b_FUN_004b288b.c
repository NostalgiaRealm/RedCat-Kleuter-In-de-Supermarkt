
/* ==== FUN_004b288b @ 004b288b ==== 
 * signature: int __stdcall FUN_004b288b(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: 004b288b-004b2a17
 */

int FUN_004b288b(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  int **ppiVar5;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  short local_8;
  short local_6;
  
  ppiVar5 = &local_18;
  local_6 = 0;
  local_18 = (int *)0x0;
  local_14 = (int *)0x0;
  puVar4 = &DAT_00525160;
  local_10 = (int *)0x0;
  piVar3 = (int *)&DAT_005250d0;
  local_c = (int *)0x0;
  piVar1 = (int *)FUN_0044f9a6();
  iVar2 = FUN_00508000(piVar1,piVar3,puVar4,(int *)ppiVar5);
  if (iVar2 == 0) {
    ppiVar5 = &local_14;
    puVar4 = &DAT_00525130;
    piVar3 = (int *)&DAT_005250d0;
    piVar1 = (int *)FUN_0044f9a6();
    iVar2 = FUN_00508000(piVar1,piVar3,puVar4,(int *)ppiVar5);
    if ((((iVar2 == 0) &&
         (iVar2 = (**(code **)(*local_18 + 0xc))(local_18,param_1,param_2,&local_10), iVar2 == 0))
        && (iVar2 = (**(code **)(*local_10 + 0x14))(local_10), iVar2 == 0)) &&
       ((param_5 == 0 ||
        (iVar2 = (**(code **)(*local_14 + 0xc))(local_14,param_5,&local_6), iVar2 == 0)))) {
      do {
        iVar2 = (**(code **)(*local_10 + 0xc))(local_10,1,&local_c,0);
        if (iVar2 != 0) {
          iVar2 = -0x7ffbfffc;
          goto LAB_004b29ca;
        }
        if (local_6 != 0) {
          iVar2 = (**(code **)(*local_c + 0x10))(local_c,&local_8,0);
          if (iVar2 != 0) goto LAB_004b29ca;
          if (local_6 != local_8) {
            (**(code **)(*local_c + 8))(local_c);
            local_c = (int *)0x0;
          }
        }
      } while (local_c == (int *)0x0);
      iVar2 = (**(code **)(*local_c + 0x1c))(local_c,param_3,param_4);
      if (iVar2 == 0) {
        (**(code **)(*local_c + 8))(local_c);
        local_c = (int *)0x0;
        iVar2 = 0;
      }
    }
  }
LAB_004b29ca:
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 8))(local_18);
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  return iVar2;
}


