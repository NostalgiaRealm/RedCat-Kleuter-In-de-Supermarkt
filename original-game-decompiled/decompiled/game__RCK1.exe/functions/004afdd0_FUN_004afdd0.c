
/* ==== FUN_004afdd0 @ 004afdd0 ==== 
 * signature: int __stdcall FUN_004afdd0(int param_1, int * param_2)
 * body: 004afdd0-004affbe
 */

int FUN_004afdd0(int param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  size_t sVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  short local_228;
  undefined4 local_226;
  undefined4 local_222;
  undefined4 local_21e;
  byte local_21a;
  undefined1 auStack_219 [257];
  byte local_118;
  char local_117 [32];
  undefined1 local_f7;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_10 = 0;
  local_c = 0;
  iVar2 = (**(code **)(*param_2 + 0x14))(param_2,3,&local_8,4,s_Anchor_FrameStart_0052b0d4);
  if (iVar2 == -0x7ffbffd6) {
    iVar2 = (**(code **)(*param_2 + 0x14))(param_2,10,&local_10,8,s_Anchor_TimeStart_0052b0c0);
  }
  if ((iVar2 == 0) &&
     (iVar2 = (**(code **)(*param_2 + 0x14))(param_2,9,local_117,0x105,s_Anchor_Label_0052b0b0),
     iVar2 == 0)) {
    sVar3 = _strlen(local_117);
    local_117[sVar3 & 0xffff] = '\0';
    sVar3 = _strlen(local_117);
    if ((ushort)sVar3 < 0x100) {
      sVar3 = _strlen(local_117);
      local_118 = (byte)sVar3;
    }
    else {
      local_118 = 0xff;
    }
    if (local_118 == 0xff) {
      sVar3 = _strlen(local_117);
    }
    else {
      sVar3 = (size_t)local_118;
    }
    if (0x20 < (int)sVar3) {
      local_f7 = 0;
      local_118 = 0x20;
    }
    local_228 = (short)*(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x28) + 8) + 1;
    local_226 = local_8;
    local_21e = local_c;
    local_222 = local_10;
    FUN_004b9cee(&local_118,&local_21a);
    if (local_118 == 0xff) {
      uVar4 = _strlen(local_117);
    }
    else {
      uVar4 = (uint)local_118;
    }
    bVar6 = local_118 == 0xff;
    auStack_219[uVar4 & 0xffff] = 0;
    if (bVar6) {
      sVar3 = _strlen(local_117);
      uVar1 = (ushort)sVar3;
    }
    else {
      uVar1 = (ushort)local_118;
    }
    if (uVar1 < 0x100) {
      local_21a = local_118;
      if (local_118 == 0xff) {
        sVar3 = _strlen(local_117);
        local_21a = (byte)sVar3;
      }
    }
    else {
      local_21a = 0xff;
    }
    iVar5 = FUN_004fd404(*(uint **)(*(int *)(param_1 + 4) + 0x28),(undefined4 *)&local_228);
    iVar2 = 0;
    if (iVar5 == -1) {
      iVar2 = -0x7ffbfffe;
    }
  }
  return iVar2;
}


