
/* ==== FUN_0051edc9 @ 0051edc9 ==== 
 * signature: undefined4 __stdcall FUN_0051edc9(int param_1)
 * body: 0051edc9-0051ede0
 */

undefined4 FUN_0051edc9(int param_1)

{
  ushort *puVar1;
  
  puVar1 = (ushort *)(param_1 + 0x97a);
  DAT_0052bfdc = (uint)*puVar1;
  return CONCAT22((short)((uint)puVar1 >> 0x10),*puVar1);
}


