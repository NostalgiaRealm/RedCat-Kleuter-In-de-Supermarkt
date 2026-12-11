
/* ==== FUN_0042cb37 @ 0042cb37 ==== 
 * signature: undefined __stdcall FUN_0042cb37(undefined4 * param_1)
 * body: 0042cb37-0042cc54
 */

void FUN_0042cb37(undefined4 *param_1)

{
  byte *pbVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  tagRECT local_1c;
  short local_c;
  undefined2 uStack_a;
  short local_8;
  short local_6;
  
  if (*(char *)((int)param_1 + 0x12) == '\0') {
    *(undefined1 *)((int)param_1 + 0x12) = 1;
  }
  sVar4 = *(short *)(param_1 + 10);
  local_6 = *(short *)(param_1 + 0xb);
  local_c = (short)param_1[0xc];
  _local_c = CONCAT22((short)((uint)param_1[0xc] >> 0x10),local_c - sVar4);
  local_8 = (short)param_1[0xd] - local_6;
  GetClientRect((HWND)*param_1,&local_1c);
  sVar5 = (short)local_1c.right - (short)local_1c.left;
  if (local_c <= (short)((short)local_1c.right - (short)local_1c.left)) {
    sVar5 = local_c;
  }
  sVar3 = (short)local_1c.bottom - (short)local_1c.top;
  if (local_8 <= (short)((short)local_1c.bottom - (short)local_1c.top)) {
    sVar3 = local_8;
  }
  SetRect((LPRECT)(param_1 + 10),(int)sVar4,(int)local_6,(int)sVar5 + (int)sVar4,
          (int)sVar3 + (int)local_6);
  *(short *)((int)param_1 + 0x42) = (short)param_1[0xc] - *(short *)(param_1 + 10);
  sVar4 = (short)param_1[0xd] - *(short *)(param_1 + 0xb);
  *(short *)(param_1 + 0x11) = sVar4;
  if ((*(short *)((int)param_1 + 0x42) < 1) || (sVar4 < 1)) {
    *(undefined1 *)(param_1 + 4) = 0;
  }
  pbVar1 = (byte *)((int)param_1 + 0x11);
  param_1[6] = 1;
  if (*pbVar1 == 0) {
    *pbVar1 = 1;
  }
  param_1[9] = (uint)*pbVar1;
  param_1[9] = (uint)*pbVar1 * 0xfa;
  param_1[8] = 1;
  param_1[7] = 0;
  *(undefined2 *)(param_1 + 0x10) = 1;
  *(undefined2 *)((int)param_1 + 0x6a) = 0;
  FUN_0042cc92((int)param_1);
  FUN_0042c6f9((int)param_1);
  iVar2 = param_1[0x21];
  if (*(int *)(iVar2 + 0x16) == 0) {
    FUN_0042c6cc(*(undefined4 **)(iVar2 + 4));
    *(undefined4 *)(param_1[0x21] + 8) = 0;
    FUN_0042c7b7((int)param_1);
  }
  return;
}


