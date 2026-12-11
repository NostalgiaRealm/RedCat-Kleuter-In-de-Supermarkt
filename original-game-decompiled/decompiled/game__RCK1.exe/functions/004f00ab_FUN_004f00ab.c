
/* ==== FUN_004f00ab @ 004f00ab ==== 
 * signature: undefined __stdcall FUN_004f00ab(ushort param_1, short param_2, int * param_3)
 * body: 004f00ab-004f0265
 */

void FUN_004f00ab(ushort param_1,short param_2,int *param_3)

{
  HWND hWnd;
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  short sVar7;
  uint uVar8;
  bool bVar9;
  undefined4 local_1c;
  undefined4 local_18;
  uint *local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint *local_8;
  
  if ((param_3 != (int *)0x0) && (iVar6 = *param_3, iVar6 != 0)) {
    hWnd = *(HWND *)(iVar6 + 0x42);
    if (hWnd == (HWND)0x0) {
      FUN_004f2598(param_3,1);
      FUN_004f23ca(param_3,1,(undefined1 *)0x0);
      puVar1 = (undefined4 *)*param_3;
      uVar2 = puVar1[3];
      uVar3 = puVar1[2];
      uVar4 = *puVar1;
      uVar5 = puVar1[1];
      local_1c._0_2_ = (short)uVar3;
      local_10._0_2_ = (short)uVar4;
      if ((int)(short)local_1c < (int)param_2 + (int)(short)local_10) {
        iVar6 = (int)(short)local_1c - (int)(short)local_10;
        if (iVar6 < 1) {
          iVar6 = 0;
        }
        param_2 = (short)iVar6;
      }
      uVar8 = (uint)param_1;
      local_1c._2_2_ = (short)((uint)uVar3 >> 0x10);
      local_10._2_2_ = (short)((uint)uVar4 >> 0x10);
      if ((int)local_1c._2_2_ < (int)local_10._2_2_ + (int)(short)param_1) {
        uVar8 = (int)local_1c._2_2_ - (int)local_10._2_2_;
        if ((int)uVar8 < 1) {
          uVar8 = 0;
        }
      }
      else {
        local_c._2_2_ = (short)((uint)uVar5 >> 0x10);
        local_18._2_2_ = (short)((uint)uVar2 >> 0x10);
        if ((int)local_c._2_2_ + (int)(short)param_1 < (int)local_18._2_2_) {
          uVar8 = 0;
        }
      }
      sVar7 = (short)uVar8;
      local_1c = uVar3;
      local_18 = uVar2;
      local_10 = uVar4;
      local_c = uVar5;
      if ((param_2 != 0) || (sVar7 != 0)) {
        local_8 = (uint *)FUN_004d8a9f();
        if (local_8 != (uint *)0x0) {
          local_14 = (uint *)FUN_004d8a9f();
          if (local_14 != (uint *)0x0) {
            bVar9 = *(short *)(*param_3 + 0x20) == *(short *)(*param_3 + 0x22);
            if (bVar9) {
              FUN_004f1ff1(param_3,0,FUN_004d8242);
            }
            FUN_004dfb64(&local_1c,sVar7,param_2,(int *)local_8);
            puVar1 = (undefined4 *)*param_3;
            local_10 = CONCAT22(local_10._2_2_ + sVar7,(short)local_10 + param_2);
            local_c = CONCAT22(local_c._2_2_ + sVar7,(short)local_c + param_2);
            *puVar1 = local_10;
            puVar1[1] = local_c;
            FUN_004dd989((int *)local_14);
            FUN_004dfcf7(local_8);
            FUN_004f18ca(param_3,(uint *)0x0,(uint *)0x0,0,(int)*(short *)(*param_3 + 0x3c),0,0);
            if (!bVar9) {
              FUN_004f1ff1(param_3,1,FUN_004d8242);
            }
            FUN_004dfcf7(local_14);
            FUN_004d89e6(local_14);
          }
          FUN_004d89e6(local_8);
        }
      }
      FUN_004f23ca(param_3,0,(undefined1 *)0x0);
      FUN_004f2598(param_3,0);
    }
    else {
      SendMessageA(hWnd,0xb6,(int)(short)param_1,-(int)(param_2 / *(short *)(iVar6 + 0x18)));
      FUN_004eec2d(hWnd,param_3);
    }
  }
  return;
}


