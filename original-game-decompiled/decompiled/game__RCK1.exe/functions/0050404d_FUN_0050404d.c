
/* ==== FUN_0050404d @ 0050404d ==== 
 * signature: int __stdcall FUN_0050404d(int param_1, int * param_2, int * param_3)
 * body: 0050404d-005041a1
 */

int FUN_0050404d(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int local_8;
  
  iVar5 = 0;
  piVar4 = (int *)(param_1 + 4);
  piVar1 = *(int **)(*piVar4 + 0x30);
  if (piVar1[4] == 0) {
    iVar5 = *(int *)(*piVar4 + 0x36);
    iVar5 = (**(code **)(*param_3 + 0x1c))(param_3,piVar1[3] - iVar5,iVar5,&local_8);
    if (iVar5 != 0) goto LAB_0050418f;
    *(int *)(*piVar4 + 0x36) = *(int *)(*piVar4 + 0x36) - local_8;
    if (*(int *)(*piVar4 + 0x36) == 0) {
      piVar1[3] = *(int *)(*piVar4 + 0x2c);
      piVar1[4] = 0x2400;
      *(undefined4 *)(*piVar4 + 0x36) = 0x2400;
    }
  }
  if (*(char *)(*piVar4 + 0x34) == '\0') {
    if (piVar1[1] != 0) {
LAB_00504132:
      if (((piVar1[1] != 0) && (piVar1[4] != 0)) && (iVar5 = FUN_0046a725(piVar1), iVar5 == 1)) {
        if (piVar1[4] == 0x2400) {
          return -0x7ffbfbb4;
        }
        *(undefined1 *)(*piVar4 + 0x34) = 1;
        *(int *)(*piVar4 + 0x36) = 0x2400 - piVar1[4];
        goto LAB_00504171;
      }
      goto LAB_00504174;
    }
    iVar5 = (**(code **)(*param_2 + 0x14))(param_2,*(undefined4 *)(*piVar4 + 0x28),0x1c00,&local_8);
    *piVar1 = *(int *)(*piVar4 + 0x28);
    piVar1[1] = local_8;
    if (iVar5 == -0x7ffbffac) {
      iVar5 = 0;
      if (local_8 == 0) {
        *(undefined1 *)(*piVar4 + 0x34) = 1;
      }
      goto LAB_00504132;
    }
  }
  else {
    if ((piVar1[4] != 0) && (iVar5 = FUN_0046a725(piVar1), iVar5 == 1)) {
      if (piVar1[4] == 0x2400) {
        return -0x7ffbfbb4;
      }
      *(int *)(*piVar4 + 0x36) = 0x2400 - piVar1[4];
LAB_00504171:
      iVar5 = 0;
      piVar1[4] = 0;
    }
LAB_00504174:
    piVar2 = *(int **)(*piVar4 + 0x20);
    if (piVar2 != (int *)0x0) {
      iVar3 = *(int *)(*piVar4 + 0x24);
      (**(code **)(*piVar2 + 0x18))(piVar2,iVar3 - piVar1[2],iVar3);
    }
  }
  if (iVar5 == 0) {
    return 0;
  }
LAB_0050418f:
  FUN_005041b0(param_1);
  return iVar5;
}


