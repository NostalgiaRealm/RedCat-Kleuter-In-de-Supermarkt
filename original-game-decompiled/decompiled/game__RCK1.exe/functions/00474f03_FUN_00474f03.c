
/* ==== FUN_00474f03 @ 00474f03 ==== 
 * signature: int __stdcall FUN_00474f03(uint * param_1, int param_2, undefined4 param_3)
 * body: 00474f03-0047505f
 */

int FUN_00474f03(uint *param_1,int param_2,undefined4 param_3)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  undefined1 local_28 [12];
  int local_1c;
  int local_18;
  int local_14;
  undefined8 local_10;
  short local_8;
  short local_6;
  
  local_18 = *(int *)(*param_1 + 0x50);
  local_14 = FUN_00474e33((int *)param_1);
  local_6 = 0;
  local_8 = *(short *)(*param_1 + 0x4e);
  if (0 < local_8) {
    do {
      local_1c = local_6 * 8;
      pbVar1 = (byte *)(*param_1 + local_1c + local_18);
      if ((1 << (*pbVar1 & 0x1f) & 0x262U) != 0) {
        FUN_00474dec(param_3,*(int *)(pbVar1 + 4) + param_2);
        uVar3 = FUN_00474b84();
        local_10 = (double)CONCAT44(uVar3,(undefined4)local_10);
        iVar2 = *(int *)(*param_1 + 8);
        if (*(int *)pbVar1 == 9) {
          FUN_00474dfa(param_3,(int)local_28,uVar3);
          fVar4 = (float10)FUN_00474b4e();
          local_10 = (double)fVar4;
          FUN_004fd590(param_1,iVar2 + 0xc);
          *(undefined4 *)(*param_1 + iVar2) = 8;
          uVar3 = *param_1;
          *(int *)(uVar3 + 8 + iVar2) = local_10._4_4_;
          *(undefined4 *)(uVar3 + 4 + iVar2) = (undefined4)local_10;
        }
        else {
          FUN_004fd590(param_1,uVar3 + iVar2 + 4);
          *(int *)(*param_1 + iVar2) = local_10._4_4_;
          FUN_005050ac(param_1);
          FUN_00474dfa(param_3,*param_1 + 4 + iVar2,local_10._4_4_);
          if (*(int *)(*param_1 + local_1c + local_18) == 1) {
            FUN_00474b5b();
          }
          FUN_005050d2(param_1);
        }
        *(int *)(*param_1 + local_1c + 4 + local_18) = iVar2 - local_14;
        FUN_00474e33((int *)param_1);
      }
      local_6 = local_6 + 1;
    } while (local_6 < local_8);
  }
  *(int *)(*param_1 + 0x54) = *(int *)(*param_1 + 8) - local_14;
  FUN_00474e33((int *)param_1);
  return local_14;
}


