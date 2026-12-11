
/* ==== FUN_004c43b9 @ 004c43b9 ==== 
 * signature: undefined __stdcall FUN_004c43b9(int param_1, int param_2)
 * body: 004c43b9-004c4466
 */

void FUN_004c43b9(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  undefined4 local_c;
  int local_8;
  
  iVar1 = -(uint)((*(ushort *)(param_1 + 0x32) & 0x100) == 0);
  if (param_2 == 0) {
    bVar2 = *(int *)(param_1 + 0x44) != *(int *)**(undefined4 **)(param_1 + 0x2a);
    if ((!bVar2) && ((uint)((*(ushort *)(param_1 + 0x32) & 0x80) != 0) != iVar1 + 1U)) {
      bVar2 = true;
    }
    if (!bVar2) {
      return;
    }
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    *(int *)(param_1 + 0x44) = *(int *)**(undefined4 **)(param_1 + 0x2a);
    FUN_004c8550(param_1,&local_8,&local_c);
    if (*(ushort *)(local_8 + 0xe) < 0x10) {
      if (iVar1 == -1) {
        FUN_004c3eeb(*(int **)(param_1 + 0x2a),(uint *)(local_8 + 0x28));
        *(ushort *)(param_1 + 0x32) = *(ushort *)(param_1 + 0x32) & 0xff7f;
      }
      else {
        FUN_004c3f3c(*(int **)(param_1 + 0x2a),local_8 + 0x28);
        *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 0x80;
      }
    }
  }
  return;
}


