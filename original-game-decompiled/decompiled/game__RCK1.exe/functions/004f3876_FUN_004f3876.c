
/* ==== FUN_004f3876 @ 004f3876 ==== 
 * signature: uint * __stdcall FUN_004f3876(undefined4 * param_1, undefined4 * param_2)
 * body: 004f3876-004f3a7f
 */

/* WARNING: Removing unreachable block (ram,0x004f3a57) */

uint * FUN_004f3876(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  uint *puVar7;
  uint *local_18;
  uint *local_14;
  uint *local_c;
  
  puVar7 = (uint *)0x0;
  local_18 = (uint *)0x0;
  local_14 = (uint *)0x0;
  local_c = (uint *)0x0;
  puVar5 = (uint *)FUN_004eedd3(param_1,param_2);
  if ((puVar5 != (uint *)0x0) &&
     (local_18 = (uint *)FUN_004f2f2e((int *)puVar5,(int *)0x0,0,1,0), local_18 != (uint *)0x0)) {
    *(undefined2 *)(*puVar5 + 0x50) = 0xffff;
    FUN_004f385f(0,(int *)puVar5);
    uVar4 = *puVar5;
    uVar2 = *(undefined2 *)(uVar4 + 0x1a);
    uVar3 = *(undefined2 *)(uVar4 + 0x18);
    *(undefined2 *)(uVar4 + 0x1a) = 0xffff;
    *(undefined2 *)(*puVar5 + 0x18) = 0xffff;
    local_14 = FUN_004a8bb7(8);
    if (local_14 != (uint *)0x0) {
      *(undefined4 *)*local_14 = 0;
      *(uint **)(*local_14 + 4) = local_18;
      local_c = FUN_004a8bb7(0x12);
      if (local_c != (uint *)0x0) {
        *(undefined2 *)*local_c = 1;
        *(undefined2 *)(*local_c + 4) = uVar2;
        *(undefined2 *)(*local_c + 2) = uVar3;
        *(undefined2 *)(*local_c + 6) = *(undefined2 *)(DAT_00537970 + 0x44);
        *(undefined1 *)(*local_c + 8) = *(undefined1 *)(DAT_00537970 + 0x46);
        *(undefined2 *)(*local_c + 10) = *(undefined2 *)(DAT_00537970 + 0x4a);
        if (*(short *)(DAT_00537970 + 6) < 0) {
          uVar4 = *local_c;
          puVar1 = (undefined2 *)(DAT_00537970 + 0x28);
          *(undefined4 *)(uVar4 + 0xc) = *(undefined4 *)(DAT_00537970 + 0x24);
          *(undefined2 *)(uVar4 + 0x10) = *puVar1;
          uVar4 = *local_18;
          puVar1 = (undefined2 *)(DAT_00537970 + 0x28);
          *(undefined4 *)(uVar4 + 0x10) = *(undefined4 *)(DAT_00537970 + 0x24);
          *(undefined2 *)(uVar4 + 0x14) = *puVar1;
        }
        else {
          *(undefined2 *)(*local_c + 0xc) = 0;
          *(undefined2 *)(*local_c + 0xe) = 0;
          *(undefined2 *)(*local_c + 0x10) = 0;
        }
        puVar7 = FUN_004a8bb7(4);
        if (puVar7 != (uint *)0x0) {
          *(undefined2 *)(*puVar7 + 2) = uVar2;
          *(undefined2 *)*puVar7 = uVar3;
          piVar6 = FUN_004a8bb7(0x18);
          if (piVar6 != (int *)0x0) {
            *(undefined2 *)*piVar6 = 0;
            *(undefined2 *)(*piVar6 + 2) = 1;
            *(uint **)(*piVar6 + 4) = local_c;
            *(uint **)(*piVar6 + 8) = puVar7;
            *(undefined4 *)(*piVar6 + 0xc) = 0;
            *(uint **)(*piVar6 + 0x10) = local_14;
            *(undefined2 *)(*piVar6 + 0x14) = 1;
            *(undefined2 *)(*piVar6 + 0x16) = 0;
            FUN_004f385f(piVar6,(int *)puVar5);
            return puVar5;
          }
        }
      }
    }
  }
  if (puVar5 != (uint *)0x0) {
    FUN_004a8dbe(puVar5);
  }
  if (local_18 != (uint *)0x0) {
    FUN_004a8dbe(local_18);
  }
  if (local_14 != (uint *)0x0) {
    FUN_004a8dbe(local_14);
  }
  if (local_c != (uint *)0x0) {
    FUN_004a8dbe(local_c);
  }
  if (puVar7 != (uint *)0x0) {
    FUN_004a8dbe(puVar7);
  }
  return (uint *)0x0;
}


