
/* ==== FUN_004db415 @ 004db415 ==== 
 * signature: ushort __stdcall FUN_004db415(int param_1)
 * body: 004db415-004db473
 */

ushort FUN_004db415(int param_1)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  
  uVar3 = 0;
  puVar1 = (ushort *)(param_1 + 0x5a);
  *puVar1 = 0xffff;
  do {
    if ((&DAT_00537870)[uVar3] == 0) {
      puVar2 = FUN_004a8c7f(0x18c);
      (&DAT_00537870)[uVar3] = puVar2;
      if (puVar2 != (ushort *)0x0) {
        *puVar1 = uVar3;
        FUN_004db2f8(uVar3);
        *(int *)((&DAT_00537870)[uVar3] + 2) = param_1;
        break;
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x40);
  return *puVar1;
}


