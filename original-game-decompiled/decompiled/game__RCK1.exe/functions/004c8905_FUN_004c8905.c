
/* ==== FUN_004c8905 @ 004c8905 ==== 
 * signature: undefined4 __stdcall FUN_004c8905(int param_1, short * param_2, byte param_3)
 * body: 004c8905-004c8a5c
 */

undefined4 FUN_004c8905(int param_1,short *param_2,byte param_3)

{
  ushort uVar1;
  short sVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int local_1c;
  int local_18;
  tagRECT local_14;
  
  if ((*(byte *)(param_1 + 0x33) & 1) != 0) {
    param_3 = (char)*(undefined2 *)(**(int **)(param_1 + 0x2a) + 6) - param_3;
  }
  FUN_004c8550(param_1,&local_1c,&local_18);
  uVar1 = *(ushort *)(local_1c + 4);
  sVar2 = *(short *)(local_1c + 8);
  FUN_0040d016(param_2,&local_14.left);
  OffsetRect(&local_14,-(int)*(short *)(param_1 + 8),-(int)*(short *)(param_1 + 6));
  uVar4 = (uint)(short)uVar1;
  if (local_14.left < 1) {
    local_14.left = 0;
  }
  if ((int)uVar4 <= local_14.left) {
    local_14.left = uVar4;
  }
  if (local_14.right < 1) {
    local_14.right = 0;
  }
  if ((int)uVar4 <= local_14.right) {
    local_14.right = uVar4;
  }
  if (sVar2 < 0) {
    iVar5 = (int)-sVar2;
    if (local_14.top < 1) {
      local_14.top = 0;
    }
    if (iVar5 <= local_14.top) {
      local_14.top = iVar5;
    }
    if (local_14.bottom < 1) {
      local_14.bottom = 0;
    }
    if (iVar5 <= local_14.bottom) {
      local_14.bottom = iVar5;
    }
  }
  else {
    iVar6 = (int)sVar2;
    iVar5 = iVar6 - local_14.bottom;
    if (iVar5 < 1) {
      iVar5 = 0;
    }
    if (iVar6 <= iVar5) {
      iVar5 = iVar6;
    }
    local_14.bottom = iVar6 - (short)local_14.top;
    if (local_14.bottom < 1) {
      local_14.bottom = 0;
    }
    local_14.top = iVar5;
    if (iVar6 <= local_14.bottom) {
      local_14.bottom = iVar6;
    }
  }
  sVar2 = *(short *)(local_1c + 0xe);
  if (sVar2 == 1) {
    uVar3 = FUN_004c8736();
  }
  else if (sVar2 == 4) {
    uVar3 = FUN_004c873b(param_3,local_18,local_14.left,local_14.top,local_14.right,
                         (short)local_14.bottom,uVar1);
  }
  else if (sVar2 == 8) {
    uVar3 = FUN_004c8843(param_3,local_18,local_14.left,local_14.top,(short)local_14.right,
                         (short)local_14.bottom,uVar1);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


