
/* ==== FUN_00424a5a @ 00424a5a ==== 
 * signature: undefined __stdcall FUN_00424a5a(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 00424a5a-00424ae8
 */

void FUN_00424a5a(uint param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort *puVar2;
  
  puVar2 = (ushort *)(param_3 + 0xc);
  uVar1 = *puVar2;
  *puVar2 = uVar1 | 0x40;
  *puVar2 = uVar1 & 0xfedf | 0x40;
  FUN_00427939(param_1,param_2);
  if (DAT_005286d4 != (int *)0x0) {
    (**(code **)(*DAT_005286d4 + 8))(DAT_005286d4);
    DAT_005286d4 = (int *)0x0;
  }
  if (DAT_005286e0 != (int *)0x0) {
    (**(code **)(*DAT_005286e0 + 8))(DAT_005286e0);
    DAT_005286e0 = (int *)0x0;
  }
  if (DAT_005286dc != (uint *)0x0) {
    FUN_005050d2(DAT_005286dc);
    FUN_0050472d(DAT_005286dc);
    DAT_005286dc = (uint *)0x0;
  }
  DAT_005286d8 = 0;
  return;
}


