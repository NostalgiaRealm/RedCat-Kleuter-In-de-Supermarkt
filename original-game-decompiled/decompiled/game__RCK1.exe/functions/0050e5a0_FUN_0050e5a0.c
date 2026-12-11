
/* ==== FUN_0050e5a0 @ 0050e5a0 ==== 
 * signature: uint __fastcall FUN_0050e5a0(LPCVOID param_1)
 * body: 0050e5a0-0050e5c0
 */

uint __fastcall FUN_0050e5a0(LPCVOID param_1)

{
  SIZE_T SVar1;
  _MEMORY_BASIC_INFORMATION local_1c;
  
  SVar1 = VirtualQuery(param_1,&local_1c,0x1c);
  return -(uint)(SVar1 == 0x1c) & local_1c.RegionSize;
}


