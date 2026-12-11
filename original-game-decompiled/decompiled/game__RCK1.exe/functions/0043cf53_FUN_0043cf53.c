
/* ==== FUN_0043cf53 @ 0043cf53 ==== 
 * signature: undefined __stdcall FUN_0043cf53(ushort * param_1)
 * body: 0043cf53-0043d0b6
 */

void FUN_0043cf53(ushort *param_1)

{
  int *piVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  int unaff_retaddr;
  ushort *puVar5;
  size_t _Size;
  
  uVar4 = 0;
  (*DAT_00533a68)(*DAT_00533aa0,*param_1);
  if (*(int *)(param_1 + 2) == 0) {
    puVar5 = param_1 + 0xe;
    if (*(uint **)puVar5 != (uint *)0x0) {
      FUN_005050d2(*(uint **)puVar5);
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_0050472d(*(uint **)puVar5);
    }
    _Size = 0x18;
  }
  else {
    if (*(short *)(DAT_00533aa0 + 0x291) != 0) {
      do {
        if (*(uint **)(param_1 + uVar4 * 2 + 0x3e) != (uint *)0x0) {
          FUN_005050d2(*(uint **)(param_1 + uVar4 * 2 + 0x3e));
        }
        uVar3 = (short)uVar4 + 1;
        uVar4 = (uint)uVar3;
      } while (uVar3 < *(ushort *)(DAT_00533aa0 + 0x291));
    }
    if (*(short *)((int)DAT_00533aa0 + 0xa3e) == 0) {
      FUN_0043dc26(*param_1);
    }
    if (*(uint **)(param_1 + 0x3c) != (uint *)0x0) {
      FUN_0050472d(*(uint **)(param_1 + 0x3c));
      param_1[0x3c] = 0;
      param_1[0x3d] = 0;
    }
    piVar1 = *(int **)(param_1 + 0x1e);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      param_1[0x1e] = 0;
      param_1[0x1f] = 0;
    }
    _Size = 0x9e;
    puVar5 = param_1 + 0x1a;
  }
  _memset(puVar5,0,_Size);
  puVar5 = param_1 + 0x8c;
  if (*(undefined4 **)puVar5 != (undefined4 *)0x0) {
    **(undefined4 **)puVar5 = 0;
    puVar5[0] = 0;
    puVar5[1] = 0;
  }
  puVar5 = param_1 + 0x88;
  if (*(uint **)puVar5 != (uint *)0x0) {
    FUN_0050472d(*(uint **)puVar5);
    puVar5[0] = 0;
    puVar5[1] = 0;
  }
  puVar5 = param_1 + 0x8a;
  if (*(uint **)puVar5 != (uint *)0x0) {
    FUN_0050472d(*(uint **)puVar5);
    puVar5[0] = 0;
    puVar5[1] = 0;
  }
  uVar4 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (*(ushort *)(DAT_00533aa0 + 1) != 0) {
    do {
      if (*(short *)(DAT_00533aa0 + uVar4 * 0x49 + 2) != 0) goto LAB_0043d0a1;
      uVar3 = (short)uVar4 + 1;
      uVar4 = (uint)uVar3;
    } while (uVar3 < *(ushort *)(DAT_00533aa0 + 1));
  }
  if (unaff_retaddr != 0) {
    (*DAT_00533a64)(*DAT_00533aa0,0);
  }
LAB_0043d0a1:
  cVar2 = FUN_004ec0e7();
  if (cVar2 == '\0') {
    FUN_0043f4db(0);
  }
  return;
}


