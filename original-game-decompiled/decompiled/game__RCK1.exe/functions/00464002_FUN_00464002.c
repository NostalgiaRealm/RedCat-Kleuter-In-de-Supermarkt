
/* ==== FUN_00464002 @ 00464002 ==== 
 * signature: undefined __stdcall FUN_00464002(int * param_1)
 * body: 00464002-004641e8
 */

void FUN_00464002(int *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  short sVar4;
  undefined4 unaff_EBP;
  byte local_344;
  undefined1 auStack_343 [263];
  short local_23c;
  byte abStack_23a [262];
  short local_134;
  byte local_132 [262];
  short local_2c;
  short local_28;
  byte local_26;
  uint *local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint *local_10;
  short local_a [2];
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_10 = *(uint **)(DAT_0052e5d8 + 0xc);
  local_1c = 0;
  local_18 = FUN_0050506e(local_10);
  uVar2 = FUN_00463f39(local_10,'\0');
  if ((short)uVar2 == 0) {
    FUN_005050ac(local_10);
    local_20 = *local_10;
    if (0 < local_18) {
      do {
        _memset(&local_23c,0,0x21c);
        local_26 = 1;
        local_1c = FUN_004649f5(local_20,local_1c,local_18,&local_23c);
        if (local_28 == 0) {
          if (local_134 == 2) {
            if (local_2c == 3) {
              uVar3 = FUN_00464b20(*(int **)*param_1,abStack_23a,local_23c,local_a,&local_14);
              if ((char)uVar3 != '\0') {
                FUN_00465133(local_132,&local_6);
                if (local_6 == 0) {
                  FUN_004650da(0,&local_344);
                  auStack_343[local_344] = 0;
                  uVar2 = FUN_004b9fdc(&local_344,local_132);
                  if ((char)uVar2 == '\0') goto LAB_004641bb;
                }
                piVar1 = *(int **)(*param_1 + 4);
                *(short *)(*piVar1 + local_14 * 8) = local_6;
                *(ushort *)(*piVar1 + 2 + local_14 * 8) = (ushort)local_26;
                if (*(int *)(*piVar1 + 4 + local_14 * 8) == 0) {
                  if (local_24 != (uint *)0x0) {
                    FUN_004fd52e(local_24);
                  }
                  *(uint **)(*piVar1 + 4 + local_14 * 8) = local_24;
                  local_24 = (uint *)0x0;
                }
              }
            }
            else if (local_2c == 2) {
              if (*(int *)(*param_1 + 0xc) == 0) {
                *(int *)(*param_1 + 0xc) = (int)local_24;
                *(short *)(*param_1 + 10) = local_23c;
                local_24 = (uint *)0x0;
              }
              else {
                sVar4 = 0x80;
                do {
                  uVar2 = (uint)sVar4;
                  if (*(byte *)(*local_24 + uVar2) != uVar2) {
                    *(byte *)(**(int **)(*param_1 + 0xc) + uVar2) = *(byte *)(*local_24 + uVar2);
                  }
                  sVar4 = sVar4 + 1;
                } while (sVar4 < 0x100);
              }
            }
          }
LAB_004641bb:
          if (local_24 != (uint *)0x0) {
            FUN_0050472d(local_24);
          }
        }
      } while (local_1c < local_18);
    }
    FUN_005050d2(local_10);
  }
  return;
}


