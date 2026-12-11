
/* ==== FUN_004ef554 @ 004ef554 ==== 
 * signature: undefined __stdcall FUN_004ef554(int * param_1, short param_2, int param_3)
 * body: 004ef554-004ef9a3
 */

void FUN_004ef554(int *param_1,short param_2,int param_3)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  byte bVar9;
  int iVar10;
  uint *local_2c;
  int local_28;
  short local_24 [4];
  uint local_1c;
  uint local_18;
  uint *local_14;
  int local_10;
  undefined4 local_c;
  byte local_8 [3];
  char local_5;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar6 = *param_1;
  if (iVar6 == 0) {
    return;
  }
  if ((param_3 != 0) && (*(short *)(iVar6 + 0x20) == *(short *)(iVar6 + 0x22))) {
    return;
  }
  bVar9 = (byte)param_2;
  if (*(int *)(iVar6 + 0x42) == 0) {
    if (param_2 == 0) {
      return;
    }
    if (*(int **)(iVar6 + 0x3e) == (int *)0x0) {
      return;
    }
    if (**(int **)(iVar6 + 0x3e) == 0) {
      return;
    }
    if (param_3 == 0) {
      FUN_004ded3f();
    }
    if ((((param_2 != 0x1c) && (param_2 != 0x1d)) && (param_2 != 0x1e)) && (param_2 != 0x1f)) {
      iVar6 = *param_1;
      sVar4 = *(short *)(iVar6 + 0x3c);
      local_5 = param_2 == 8;
      sVar2 = *(short *)(iVar6 + 0x20);
      if (sVar4 <= *(short *)(iVar6 + 0x20)) {
        sVar2 = sVar4;
      }
      iVar10 = (int)sVar2;
      sVar3 = *(short *)(iVar6 + 0x22);
      if (sVar4 <= *(short *)(iVar6 + 0x22)) {
        sVar3 = sVar4;
      }
      local_10 = (int)sVar3;
      if ((DAT_00529ae4 != 0) &&
         (FUN_004f3d56(sVar2,local_24,(short *)((int)&local_c + 2),(short *)((int)&local_c + 2),
                       param_1), DAT_0052c26c == 0)) {
        iVar6 = 0;
        if (DAT_00529ae4 != 0) {
          sVar4 = FUN_004e9c27(local_24[0]);
          iVar6 = FUN_0046c59e(bVar9,sVar4);
        }
        if (iVar6 != 0) {
          DAT_0052c26c = param_2;
          return;
        }
      }
      local_c = local_10 - iVar10;
      if (local_5 == '\0') {
        iVar6 = *param_1;
        local_18 = (uint)(*(short *)(iVar6 + 0x20) != *(short *)(iVar6 + 0x22));
        if (local_c == 0) {
          if (31999 < *(short *)(iVar6 + 0x3c)) {
            return;
          }
          FUN_004a8dfd(*(undefined4 **)(iVar6 + 0x3e),
                       (2 - (uint)(DAT_0052c26c == 0)) + (int)*(short *)(iVar6 + 0x3c));
        }
        iVar6 = 2 - (uint)(DAT_0052c26c == 0);
        local_c = local_c - iVar6;
        iVar6 = iVar10 + iVar6;
      }
      else {
        local_18 = 1;
        iVar6 = iVar10;
        if (local_c == 0) {
          if (iVar10 < 1) {
            return;
          }
          if (DAT_00529ae4 == 0) {
            uVar5 = (int)sVar2 - 1;
            if ((int)uVar5 < 1) {
              uVar5 = 0;
            }
          }
          else {
            uVar1 = FUN_0046c225(param_1,sVar2);
            uVar5 = (uint)uVar1;
          }
          iVar6 = (int)(short)uVar5;
          local_c = iVar10 - iVar6;
        }
      }
      FUN_004f2598(param_1,1);
      FUN_004f23ca(param_1,1,(undefined1 *)0x0);
      FUN_004f2272(param_1,&local_14,(int *)&local_2c);
      FUN_004f1ff1(param_1,0,FUN_004d8242);
      local_1c = **(int **)(*param_1 + 0x3e);
      FUN_004a9151((void *)(local_10 + local_1c),(void *)(iVar6 + local_1c),
                   *(short *)(*param_1 + 0x3c) - local_10);
      iVar10 = iVar6;
      if (local_5 == '\0') {
        iVar10 = iVar6 + -1;
        *(byte *)(iVar10 + local_1c) = bVar9;
        if (DAT_0052c26c != 0) {
          iVar10 = iVar6 + -2;
          *(undefined1 *)(iVar10 + local_1c) = (undefined1)DAT_0052c26c;
        }
      }
      *(short *)(*param_1 + 0x3c) = *(short *)(*param_1 + 0x3c) - (short)local_c;
      local_1c = (uint)*(short *)(*param_1 + 0x3c);
      local_28 = iVar6;
      FUN_004a8dfd(*(undefined4 **)(*param_1 + 0x3e),local_1c);
      piVar7 = (int *)FUN_004f3cfd(param_1);
      if (piVar7 != (int *)0x0) {
        if ((local_5 == '\0') && (local_18 == 0)) {
          if (*(short *)**(undefined4 **)(**(int **)(*piVar7 + 0x10) + 4) < 1) {
            FUN_004f36ba(param_1,piVar7,iVar10,-(short)local_c);
          }
          else {
            FUN_004f3496(param_1,piVar7,iVar10,1,-local_c,1,(undefined4 *)0x0);
            *(undefined2 *)**(undefined4 **)(**(int **)(*piVar7 + 0x10) + 4) = 0;
          }
        }
        else {
          FUN_004f3709(param_1,piVar7,iVar10,local_10,local_c);
        }
      }
      uVar5 = local_28 - (2 - (uint)(DAT_0052c26c == 0));
      if ((int)uVar5 < 0) {
        uVar5 = 0;
      }
      FUN_004f2352(local_14,(short)uVar5,(short)local_10,-(short)local_c);
      uVar8 = local_1c;
      if (local_10 < (int)local_1c) {
        if (DAT_00529ae4 == 0) {
          uVar8 = (int)*(short *)(*param_1 + 0x3c);
          if ((int)((int)(short)local_10 + 1U) <= (int)*(short *)(*param_1 + 0x3c)) {
            uVar8 = (int)(short)local_10 + 1U;
          }
        }
        else {
          iVar6 = FUN_0046c2ae(param_1,(short)local_10);
          uVar8 = (int)(short)iVar6;
        }
      }
      FUN_004f18ca(param_1,local_14,local_2c,uVar5,uVar8,local_18,1);
      DAT_0052c26c = 0;
      FUN_004f239b(&local_14,&local_2c);
      *(undefined2 *)(*param_1 + 0x38) = 0;
      *(undefined4 *)(*param_1 + 0x34) = 0;
      *(undefined2 *)(*param_1 + 0x20) = (undefined2)local_28;
      *(undefined2 *)(*param_1 + 0x22) = (undefined2)local_28;
      FUN_004f05f7(param_1);
      FUN_004f1ff1(param_1,1,FUN_004d8242);
      FUN_004f23ca(param_1,0,(undefined1 *)0x0);
      FUN_004f2598(param_1,0);
      return;
    }
    FUN_004f265f(param_1,bVar9);
    FUN_004f2db7(param_1);
    return;
  }
  local_8[1] = 0;
  local_8[0] = bVar9;
  if ((param_2 != 8) && (param_2 != 0x7f)) {
    FUN_004efe60(local_8,1,param_1);
    return;
  }
  sVar4 = *(short *)(iVar6 + 0x20);
  if (sVar4 == *(short *)(iVar6 + 0x22)) {
    if ((param_2 == 8) && (sVar4 != 0)) {
      if (DAT_00529ae4 == 0) {
        uVar5 = (int)sVar4 - 1;
        if ((int)uVar5 < 1) {
          uVar5 = 0;
        }
      }
      else {
        uVar1 = FUN_0046c225(param_1,sVar4);
        uVar5 = (uint)uVar1;
      }
      sVar4 = *(short *)(*param_1 + 0x20);
      sVar2 = (short)uVar5;
    }
    else {
      if ((param_2 != 0x7f) || (sVar2 = *(short *)(iVar6 + 0x3c), sVar2 <= *(short *)(iVar6 + 0x22))
         ) goto LAB_004ef63c;
      if (DAT_00529ae4 == 0) {
        iVar6 = sVar4 + 1;
        if ((int)sVar2 <= sVar4 + 1) {
          iVar6 = (int)sVar2;
        }
      }
      else {
        iVar6 = FUN_0046c2ae(param_1,sVar4);
      }
      sVar4 = (short)iVar6;
      sVar2 = *(short *)(*param_1 + 0x20);
    }
    FUN_004ef07d((int)sVar2,(int)sVar4,param_1);
  }
LAB_004ef63c:
  if (*(short *)(*param_1 + 0x20) != *(short *)(*param_1 + 0x22)) {
    FUN_004ef9b6(param_1);
  }
  return;
}


