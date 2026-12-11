
/* ==== FUN_004e24ae @ 004e24ae ==== 
 * signature: undefined __stdcall FUN_004e24ae(undefined4 param_1, int param_2)
 * body: 004e24ae-004e24de
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e24ae(undefined4 param_1,int param_2)

{
  if (*(short *)(param_2 + 2) != -1) {
    _DAT_00536b10 =
         _DAT_00536b10 +
         *(byte *)((uint)*(ushort *)(DAT_0052bfb8 + 0x1b6) + *(int *)(DAT_0052bfb8 + 0x1b0) +
                  (int)*(short *)(param_2 + 2)) + 1;
  }
  return;
}


