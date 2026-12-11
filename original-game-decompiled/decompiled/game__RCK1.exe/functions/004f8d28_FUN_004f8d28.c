
/* ==== FUN_004f8d28 @ 004f8d28 ==== 
 * signature: undefined __stdcall FUN_004f8d28(void)
 * body: 004f8d28-004f8f17
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f8d28(void)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  short sVar4;
  int *piVar5;
  
  DAT_00532c36 = 0;
  _DAT_00532c34 = 0;
  uVar1 = FUN_00459283();
  _DAT_0053737c = FUN_004169b7(0);
  piVar5 = (int *)((int)DAT_0052e5d8 + 0x96);
  if (*piVar5 == 0) {
    puVar2 = FUN_004ed027(0);
    *piVar5 = (int)puVar2;
  }
  *(undefined1 *)((int)DAT_0052e5d8 + 0x9e3) = 0;
  *(undefined1 *)(DAT_0052e5d8 + 0x279) = 0;
  *(undefined2 *)((int)DAT_0052e5d8 + 0x9ba) = 0;
  *(undefined2 *)(DAT_0052e5d8 + 0x26e) = 0;
  *(undefined2 *)((int)DAT_0052e5d8 + 0x9aa) = 0;
  *(undefined2 *)(DAT_0052e5d8 + 0x26b) = 0;
  *(undefined2 *)(DAT_0052e5d8 + 0x23) = 0;
  *(uint *)((int)DAT_0052e5d8 + 0x8e) = uVar1;
  *(undefined1 *)((int)DAT_0052e5d8 + 0x9d7) = 0;
  *(undefined1 *)((int)DAT_0052e5d8 + 0x9d6) = 0;
  *(undefined1 *)((int)DAT_0052e5d8 + 0x9d5) = 0;
  *(undefined2 *)(DAT_0052e5d8 + 0x29) = 0;
  *(undefined1 *)(DAT_0052e5d8 + 0x274) = 0;
  *(undefined1 *)((int)DAT_0052e5d8 + 0x9e1) = 0;
  *(uint *)((int)DAT_0052e5d8 + 0xb6) = uVar1;
  *(uint *)((int)DAT_0052e5d8 + 0xae) = uVar1;
  *(undefined4 *)((int)DAT_0052e5d8 + 0xb2) = 0x2a30;
  *(undefined1 *)(DAT_0052e5d8 + 0x278) = 1;
  *(undefined1 *)((int)DAT_0052e5d8 + 0x9df) = 1;
  *(undefined1 *)((int)DAT_0052e5d8 + 0x9de) = 0;
  *(undefined4 *)((int)DAT_0052e5d8 + 0xaa) = 0;
  *(undefined4 *)((int)DAT_0052e5d8 + 0xa6) = 0;
  *(undefined1 *)(DAT_0052e5d8 + 0x277) = 0;
  *(undefined1 *)((int)DAT_0052e5d8 + 0x9d3) = 0;
  *(undefined2 *)((int)DAT_0052e5d8 + 0xa2) = 0xffff;
  *(undefined4 *)((int)DAT_0052e5d8 + 0x9c2) = 0;
  sVar4 = 1;
  *(undefined4 *)((int)DAT_0052e5d8 + 0x9c6) = 0;
  *(undefined4 *)((int)DAT_0052e5d8 + 0x9ca) = 0;
  *(undefined2 *)((int)DAT_0052e5d8 + 0x9ce) = 0;
  if (0 < *(short *)(*(int *)*DAT_0052e5d8 + 8)) {
    do {
      iVar3 = (int)sVar4;
      sVar4 = sVar4 + 1;
      FUN_00491988(DAT_0052f74a,
                   *(int *)(*(short *)(iVar3 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + -0x144 +
                           *DAT_0052b1c0));
    } while (sVar4 <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
  }
  return;
}


