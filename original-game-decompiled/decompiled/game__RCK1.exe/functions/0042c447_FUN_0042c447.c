
/* ==== FUN_0042c447 @ 0042c447 ==== 
 * signature: undefined __stdcall FUN_0042c447(undefined * param_1)
 * body: 0042c447-0042c5ef
 */

void FUN_0042c447(undefined *param_1)

{
  ushort uVar1;
  HWND hWnd;
  short sVar2;
  short sVar3;
  BOOL BVar4;
  undefined4 local_54 [5];
  RECT local_40;
  UINT local_30;
  undefined *local_2c;
  tagRECT local_28;
  short local_18;
  undefined2 uStack_16;
  short local_14;
  undefined2 uStack_12;
  short local_10;
  undefined2 uStack_e;
  short local_c;
  undefined2 uStack_a;
  short local_8;
  undefined2 uStack_6;
  
  uVar1 = *(ushort *)(**(int **)(param_1 + 0x82) + 0x14);
  hWnd = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
  BVar4 = IsIconic(hWnd);
  if (BVar4 == 0) {
    GetClientRect(hWnd,&local_28);
    if ((uVar1 & 0x1000) != 0) {
      FUN_004dda4b(&local_2c);
      FUN_004e006e(param_1);
      FUN_004dd9d9(local_54);
      FUN_004df3d8();
      _local_18 = CONCAT22(uStack_16,(short)local_28.right);
      sVar2 = ((short)local_28.right - DAT_00528810) + 1;
      _local_8 = CONCAT22(uStack_6,sVar2);
      sVar3 = ((short)local_28.bottom - DAT_00528814) + 1;
      _local_10 = CONCAT22(uStack_e,(short)local_28.bottom);
      _local_c = CONCAT22(uStack_a,sVar3);
      _local_14 = CONCAT22(uStack_12,sVar3);
      local_40.left = (local_28.right - DAT_00528810) + 1;
      local_40.top = (local_28.bottom - DAT_00528814) + 1;
      local_40.right = local_28.right;
      local_40.bottom = local_28.bottom;
      if ((DAT_005387c0 < 4) && ((DAT_005387c0 != 3 || (DAT_005387c1 < 0x95)))) {
        FillRect(DAT_0052bef8,&local_40,DAT_0052c384);
      }
      else {
        local_30 = GetTextAlign(DAT_0052bef8);
        SetTextAlign(DAT_0052bef8,0);
        DrawFrameControl(DAT_0052bef8,&local_40,3,8);
        SetTextAlign(DAT_0052bef8,local_30);
      }
      FUN_0043ffb8(hWnd,&local_40.left);
      if ((uVar1 & 0x800) != 0) {
        _local_14 = CONCAT22(uStack_12,(undefined2)local_28.top);
      }
      if ((uVar1 & 0x400) != 0) {
        sVar2 = (short)local_28.left;
      }
      if ((DAT_005387c0 < 4) && ((DAT_005387c0 != 3 || (DAT_005387c1 < 0x95)))) {
        FUN_004ded2f(sVar2,(short)_local_c);
        FUN_004deb38((short)_local_18,(short)_local_c);
        FUN_004ded2f((short)_local_8,(short)_local_14);
        FUN_004deb38((short)_local_8,(short)_local_10);
      }
      FUN_004dfff4(local_54);
      FUN_004e006e(local_2c);
    }
  }
  return;
}


