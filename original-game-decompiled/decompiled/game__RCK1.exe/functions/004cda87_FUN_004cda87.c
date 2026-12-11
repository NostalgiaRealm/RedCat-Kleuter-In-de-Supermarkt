
/* ==== FUN_004cda87 @ 004cda87 ==== 
 * signature: undefined4 __stdcall FUN_004cda87(void)
 * body: 004cda87-004cdac2
 */

undefined4 FUN_004cda87(void)

{
  ushort uVar1;
  undefined4 uVar2;
  ushort local_c;
  ushort local_a;
  
  uVar2 = *(undefined4 *)**(undefined4 **)(DAT_00537970 + 8);
  uVar1 = *(ushort *)((undefined4 *)**(undefined4 **)(DAT_00537970 + 8) + 1);
  local_a = (ushort)((uint)uVar2 >> 0x10);
  if (local_a <= uVar1) {
    local_a = uVar1;
  }
  local_c = (ushort)uVar2;
  if (local_a <= local_c) {
    local_a = local_c;
  }
  return CONCAT31((int3)(CONCAT22((short)((uint)DAT_00537970 >> 0x10),local_a) >> 8),
                  (char)(local_a >> 8));
}


