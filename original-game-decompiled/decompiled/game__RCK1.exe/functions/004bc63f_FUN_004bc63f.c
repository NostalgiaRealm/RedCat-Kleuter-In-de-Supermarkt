
/* ==== FUN_004bc63f @ 004bc63f ==== 
 * signature: uint * __stdcall FUN_004bc63f(int param_1, undefined2 param_2, undefined2 * param_3, undefined2 * param_4, undefined2 * param_5, undefined4 * param_6)
 * body: 004bc63f-004bc808
 */

uint * FUN_004bc63f(int param_1,undefined2 param_2,undefined2 *param_3,undefined2 *param_4,
                   undefined2 *param_5,undefined4 *param_6)

{
  int iVar1;
  undefined2 uVar2;
  ushort uVar3;
  uint *puVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  ushort local_6;
  
  puVar4 = thunk_FUN_004299c9();
  *(undefined2 *)(*puVar4 + 4) = param_2;
  FUN_00440ede();
  uVar2 = FUN_00440f02();
  *(undefined2 *)(*puVar4 + 0xe) = uVar2;
  uVar2 = FUN_00440f02();
  *(undefined2 *)(*puVar4 + 0x10) = uVar2;
  uVar5 = FUN_00440ec0();
  *(undefined4 *)(*puVar4 + 0x12) = uVar5;
  uVar5 = FUN_00440ec0();
  *(undefined4 *)(*puVar4 + 0x16) = uVar5;
  uVar5 = FUN_00440ec0();
  *(undefined4 *)(*puVar4 + 0x1a) = uVar5;
  uVar2 = FUN_00440f02();
  *(undefined2 *)(*puVar4 + 0x1e) = uVar2;
  uVar2 = FUN_00440f02();
  *(undefined2 *)(*puVar4 + 0x20) = uVar2;
  uVar2 = FUN_00440f02();
  *(undefined2 *)(*puVar4 + 0x22) = uVar2;
  uVar2 = FUN_00440f02();
  *(undefined2 *)(*puVar4 + 0x24) = uVar2;
  uVar5 = FUN_00440ec0();
  *(undefined4 *)(*puVar4 + 0x26) = uVar5;
  FUN_00440f27(4);
  FUN_00440f27(4);
  if (param_1 != 0) {
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = 0xffffff;
      param_6[0xff] = 0;
    }
    uVar5 = FUN_00440ec0();
    uVar2 = FUN_00440f02();
    uVar3 = FUN_00440f02();
    piVar6 = FUN_004a8bb7((uint)uVar3 * 8 + 0x10);
    if (piVar6 != (int *)0x0) {
      local_6 = 0;
      *(undefined4 *)*piVar6 = uVar5;
      *(undefined2 *)(*piVar6 + 4) = uVar2;
      *(ushort *)(*piVar6 + 6) = uVar3;
      do {
        uVar7 = (uint)local_6;
        uVar2 = FUN_00440f02();
        *(undefined2 *)(*piVar6 + 8 + uVar7 * 8) = uVar2;
        uVar2 = FUN_00440f02();
        *(undefined2 *)(*piVar6 + 10 + uVar7 * 8) = uVar2;
        uVar2 = FUN_00440f02();
        *(undefined2 *)(*piVar6 + 0xc + uVar7 * 8) = uVar2;
        uVar2 = FUN_00440f02();
        *(undefined2 *)(*piVar6 + 0xe + uVar7 * 8) = uVar2;
        if (param_6 != (undefined4 *)0x0) {
          iVar1 = *piVar6;
          param_6[uVar7] =
               (*(ushort *)(iVar1 + 10 + uVar7 * 8) & 0xff00) << 8 |
               *(ushort *)(iVar1 + 0xc + uVar7 * 8) & 0xff00 |
               (uint)(*(ushort *)(iVar1 + uVar7 * 8 + 0xe) >> 8);
        }
        local_6 = local_6 + 1;
      } while (local_6 <= uVar3);
      FUN_004a8dbe(*(uint **)(*puVar4 + 0x2a));
      *(int **)(*puVar4 + 0x2a) = piVar6;
    }
  }
  *param_3 = *(undefined2 *)(*puVar4 + 0x10);
  *param_4 = *(undefined2 *)(*puVar4 + 0x20);
  *param_5 = *(undefined2 *)(*puVar4 + 0x22);
  return puVar4;
}


