
/* ==== FUN_0043dade @ 0043dade ==== 
 * signature: undefined __stdcall FUN_0043dade(int * param_1)
 * body: 0043dade-0043db25
 */

void FUN_0043dade(int *param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(DAT_00533aa0 + 0xa42);
  if (*(ushort *)(DAT_00533aa0 + 0xa42) < *(ushort *)(DAT_00533aa0 + 0xa40)) {
    uVar1 = *(ushort *)(DAT_00533aa0 + 0xa40);
  }
  FUN_004eaafe(param_1,((uint)uVar1 * 0x2b110) / 1000 + 3 & 0xfffffff0,2,0x10,0xac44);
  return;
}


