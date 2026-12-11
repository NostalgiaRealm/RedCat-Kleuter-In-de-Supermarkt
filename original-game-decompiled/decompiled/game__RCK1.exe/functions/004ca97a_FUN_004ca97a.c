
/* ==== FUN_004ca97a @ 004ca97a ==== 
 * signature: undefined4 __stdcall FUN_004ca97a(int * param_1, int * param_2, int param_3)
 * body: 004ca97a-004cab51
 */

uint FUN_004ca97a(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  
  uVar1 = FUN_004ca206(*(short *)((int)param_2 + 0xe));
  uVar2 = param_2[8];
  if (uVar2 == 0) {
    uVar2 = uVar1 & 0xffff;
  }
  puVar3 = (uint *)*param_1;
  if (puVar3 == (uint *)0x0) {
    puVar3 = thunk_FUN_004299c9();
    if (DAT_0052b89c == (ushort *)0x0) {
      DAT_0052b89c = FUN_004a8c7f(1);
      uVar5 = 0;
      if (DAT_0052b89c == (ushort *)0x0) goto LAB_004cab45;
    }
    *(ushort **)*puVar3 = DAT_0052b89c;
    puVar4 = FUN_004a8bb7(0x428);
    *(undefined4 **)(*puVar3 + 0x48) = puVar4;
    FUN_00429cd6(*(uint **)(*puVar3 + 0x2a));
    puVar4 = FUN_004a8bb7(0x810);
    uVar5 = 0;
    if (puVar4 == (undefined4 *)0x0) {
LAB_004cab45:
      return CONCAT22((short)(uVar5 >> 0x10),0xffff);
    }
    *(undefined4 **)(*puVar3 + 0x2a) = puVar4;
    *param_1 = (int)puVar3;
  }
  else {
    uVar5 = *puVar3;
    if ((*(short *)(uVar5 + 0xe) != -0x4000) || (*(int *)(uVar5 + 0x48) == 0)) goto LAB_004cab45;
  }
  FUN_004a9151(param_2,(void *)**(undefined4 **)(*puVar3 + 0x48),
               (uVar2 & 0xffff) * 4 + 0x28 & 0xffff);
  if (param_3 == 0) {
    param_3 = (uVar1 & 0xffff) * 4 + *param_2 + (int)param_2;
  }
  *(int *)(*puVar3 + 0x4c) = param_3;
  FUN_004ca38a((int)param_2,(short *)(*puVar3 + 6));
  *(byte *)((int)param_2 + 0x13) = *(byte *)((int)param_2 + 0x13) & 0x7f;
  *(undefined2 *)(*puVar3 + 4) = 0x8001;
  *(undefined2 *)(*puVar3 + 0x20) = *(undefined2 *)((int)param_2 + 0xe);
  uVar5 = *puVar3;
  if (*(short *)(uVar5 + 0x20) < 9) {
    *(undefined2 *)(uVar5 + 0x1e) = 0;
    *(undefined2 *)(*puVar3 + 0x22) = 1;
    *(undefined2 *)(*puVar3 + 0x24) = *(undefined2 *)(*puVar3 + 0x20);
  }
  else {
    *(undefined2 *)(uVar5 + 0x1e) = 0x10;
    *(undefined2 *)(*puVar3 + 0x22) = 3;
    uVar5 = *puVar3;
    if (*(short *)(uVar5 + 0x20) == 0x10) {
      *(undefined2 *)(uVar5 + 0x24) = 5;
    }
    else {
      *(undefined2 *)(uVar5 + 0x24) = 8;
      if (*(short *)(*puVar3 + 0x20) == 0x20) {
        *(undefined2 *)(*puVar3 + 0x22) = 4;
      }
    }
  }
  if (((*(char *)((int)param_2 + 0x2a) == -1) && ((char)param_2[10] == -1)) &&
     (*(char *)((int)param_2 + 0x29) == -1)) {
    uVar5 = uVar2 & 0xffff;
    iVar6 = 0;
    if (((*(char *)((int)param_2 + uVar5 * 4 + 0x26) == '\0') && ((char)param_2[uVar5 + 9] == '\0'))
       && (*(char *)((int)param_2 + uVar5 * 4 + 0x25) == '\0')) goto LAB_004cab04;
  }
  iVar6 = 1;
LAB_004cab04:
  *(ushort *)(**(int **)(*puVar3 + 0x2a) + 6) = (ushort)uVar1 - 1;
  FUN_004ca232((int)param_2,(ushort)uVar2,(ushort)uVar1,iVar6,*(int **)(*puVar3 + 0x2a));
  uVar2 = *puVar3;
  *(undefined2 *)(uVar2 + 0x32) = 0x220;
  if ((iVar6 != 0) && (uVar2 = *puVar3, *(short *)(uVar2 + 0x20) < 9)) {
    *(byte *)(uVar2 + 0x33) = *(byte *)(uVar2 + 0x33) | 1;
  }
  return uVar2 & 0xffff0000;
}


