
/* ==== FUN_0043f309 @ 0043f309 ==== 
 * signature: undefined4 __stdcall FUN_0043f309(ushort param_1)
 * body: 0043f309-0043f333
 */

undefined4 FUN_0043f309(ushort param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if ((param_1 < *(ushort *)(DAT_00533aa0 + 4)) &&
     (puVar1 = (undefined4 *)((uint)param_1 * 0x20 + 0x926 + DAT_00533aa0),
     puVar1 != (undefined4 *)0x0)) {
    uVar2 = *puVar1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


