
/* ==== FUN_0049541e @ 0049541e ==== 
 * signature: undefined __stdcall FUN_0049541e(int * param_1)
 * body: 0049541e-004956c9
 */

void FUN_0049541e(int *param_1)

{
  bool bVar1;
  ushort uVar2;
  undefined4 uVar3;
  size_t sVar4;
  undefined3 extraout_var;
  int iVar5;
  ushort uVar6;
  short sVar7;
  byte local_53c [264];
  byte local_434;
  char local_433 [263];
  byte local_32c;
  char local_32b [262];
  char acStack_225 [265];
  byte local_11c;
  char local_11b;
  HMENU local_14;
  uint *local_10;
  short local_a;
  short local_8;
  short sStack_6;
  
  local_10 = (uint *)0x0;
  FUN_004b8c17();
  FUN_004b8b4b((int *)(DAT_0052e5d8 + 0xa6));
  FUN_0049b0c6((undefined4 *)(DAT_0052e5d8 + 0xaa));
  uVar3 = FUN_0049b07e();
  *(undefined4 *)(DAT_0052e5d8 + 0xaa) = uVar3;
  if (*(int *)(DAT_0052e5d8 + 0xaa) != 0) {
    if (param_1 != (int *)0x0) {
      FUN_00505281(&local_434,0x108,2);
      if (local_434 == 0xff) {
        sVar4 = _strlen(local_433);
        uVar6 = (ushort)sVar4;
      }
      else {
        uVar6 = (ushort)local_434;
      }
      sVar7 = 1;
      if (0 < *(short *)(*param_1 + 0x5e)) {
        do {
          FUN_00436237(&local_11c,param_1,sVar7 + -1);
          FUN_004b9f7a(&local_11c,1,uVar6,local_53c);
          bVar1 = FUN_0046b300(&local_434,local_53c);
          if ((short)CONCAT31(extraout_var,bVar1) == 0) {
            FUN_004b9e41(&local_11c,1,uVar6);
            FUN_004362c7(&local_11c);
            if (local_11b == '@') {
              local_11b = '\x14';
            }
            uVar3 = FUN_004fd28c(*(int **)(DAT_0052e5d8 + 0xaa));
            _local_8 = CONCAT22(1,((short)uVar3 + 0x60) * 0x100);
            local_14 = (HMENU)FUN_004b8ad6();
            if (local_14 == (HMENU)0x0) {
              return;
            }
            local_10 = (uint *)FUN_0049b16a(local_14,(short)_local_8);
            FUN_0049b14d(*(uint **)(DAT_0052e5d8 + 0xaa));
            FUN_004b8c69((UINT_PTR)local_14,0,(int)&local_11c);
          }
          else if (local_10 != (uint *)0x0) {
            FUN_004952a5(&local_11c,param_1,*(short *)(*param_1 + 0x5e + sVar7 * 2),acStack_225 + 1,
                         &local_32c);
            local_a = 2;
            while( true ) {
              if (acStack_225[1] == 0xff) {
                sVar4 = _strlen(acStack_225 + 2);
              }
              else {
                sVar4 = (size_t)(byte)acStack_225[1];
              }
              iVar5 = (int)local_a;
              if ((int)sVar4 < iVar5) break;
              if ((acStack_225[iVar5 + 1] == -0x3d) && (acStack_225[iVar5] == '!')) {
                acStack_225[iVar5 + 1] = '\x12';
              }
              local_a = local_a + 1;
            }
            FUN_004b8adf(local_14,sStack_6 + local_8,(byte *)(acStack_225 + 1));
            if (local_32c == 0xff) {
              sVar4 = _strlen(local_32b);
              uVar2 = (ushort)sVar4;
            }
            else {
              uVar2 = (ushort)local_32c;
            }
            FUN_0049b1ae(local_10,sStack_6 + -1,local_32b,(int)(short)(uVar2 + 1));
            _local_8 = CONCAT22(sStack_6 + 1,local_8);
          }
          sVar7 = sVar7 + 1;
        } while (sVar7 <= *(short *)(*param_1 + 0x5e));
      }
    }
    uVar3 = FUN_004b8bb1();
    *(undefined4 *)(DAT_0052e5d8 + 0xa6) = uVar3;
    FUN_004a9a68();
    DAT_00532c5a = 1;
    DAT_00532c5c = *(undefined2 *)(DAT_0052e5d8 + 0x9fc);
  }
  return;
}


