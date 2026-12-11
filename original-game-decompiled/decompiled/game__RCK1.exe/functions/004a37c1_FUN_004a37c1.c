
/* ==== FUN_004a37c1 @ 004a37c1 ==== 
 * signature: undefined __stdcall FUN_004a37c1(int param_1, int param_2, short param_3, int param_4)
 * body: 004a37c1-004a381a
 */

void FUN_004a37c1(int param_1,int param_2,short param_3,int param_4)

{
  int iVar1;
  
  if (param_3 == 0) {
    param_3 = 1;
  }
  iVar1 = (int)param_3;
  *(short *)(param_4 + 2) =
       (short)((int)((uint)*(ushort *)(param_2 + 2) - (uint)*(ushort *)(param_1 + 2)) / iVar1);
  *(short *)(param_4 + 4) =
       (short)((int)((uint)*(ushort *)(param_2 + 4) - (uint)*(ushort *)(param_1 + 4)) / iVar1);
  *(short *)(param_4 + 6) =
       (short)((int)((uint)*(ushort *)(param_2 + 6) - (uint)*(ushort *)(param_1 + 6)) / iVar1);
  return;
}


