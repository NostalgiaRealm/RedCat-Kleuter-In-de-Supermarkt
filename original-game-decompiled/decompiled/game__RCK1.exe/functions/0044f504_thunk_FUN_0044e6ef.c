
/* ==== thunk_FUN_0044e6ef @ 0044f504 ==== 
 * signature: undefined __stdcall thunk_FUN_0044e6ef(void)
 * body: 0044f504-0044f508
 * thunk to: FUN_0044e6ef
 */

void thunk_FUN_0044e6ef(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (DAT_0052903c != (uint *)0x0) {
    iVar4 = 0xc;
    puVar5 = (undefined4 *)*DAT_0052903c;
    do {
      iVar2 = *(int *)(*(int *)*puVar5 + 8);
      piVar3 = (int *)(*(int *)*puVar5 + 0x18);
      if (0 < iVar2) {
        do {
          piVar1 = (int *)*piVar3;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 8))(piVar1);
          }
          piVar3 = (int *)((int)piVar3 + 0x16);
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      FUN_0050472d((uint *)*puVar5);
      puVar5 = puVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    FUN_0050472d(*(uint **)(*DAT_0052903c + 0x3c));
    FUN_0050472d(*(uint **)(*DAT_0052903c + 0x38));
    piVar3 = *(int **)(*DAT_0052903c + 0x40);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3);
    }
    piVar3 = *(int **)(*DAT_0052903c + 0x44);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3);
    }
    piVar3 = *(int **)(*DAT_0052903c + 0x48);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3);
    }
    piVar3 = *(int **)(*DAT_0052903c + 0x4c);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3);
    }
    FUN_0050472d(DAT_0052903c);
  }
  return;
}


