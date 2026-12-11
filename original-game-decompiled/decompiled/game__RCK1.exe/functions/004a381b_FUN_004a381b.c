
/* ==== FUN_004a381b @ 004a381b ==== 
 * signature: undefined __stdcall FUN_004a381b(int param_1, int param_2, int param_3)
 * body: 004a381b-004a38b2
 */

void FUN_004a381b(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *(ushort *)(param_3 + 2);
  uVar3 = (int)*(short *)(param_2 + 2) + (uint)*(ushort *)(param_1 + 2);
  iVar2 = FUN_00510690(uVar3 - uVar1);
  if (iVar2 < 0x65) {
    uVar3 = (uint)uVar1;
  }
  *(short *)(param_1 + 2) = (short)uVar3;
  uVar3 = (int)*(short *)(param_2 + 4) + (uint)*(ushort *)(param_1 + 4);
  uVar1 = *(ushort *)(param_3 + 4);
  iVar2 = FUN_00510690(uVar3 - uVar1);
  if (iVar2 < 0x65) {
    uVar3 = (uint)uVar1;
  }
  *(short *)(param_1 + 4) = (short)uVar3;
  uVar3 = (int)*(short *)(param_2 + 6) + (uint)*(ushort *)(param_1 + 6);
  uVar1 = *(ushort *)(param_3 + 6);
  iVar2 = FUN_00510690(uVar3 - uVar1);
  if (iVar2 < 0x65) {
    uVar3 = (uint)uVar1;
  }
  *(short *)(param_1 + 6) = (short)uVar3;
  return;
}


