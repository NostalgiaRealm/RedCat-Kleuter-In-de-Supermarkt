
/* ==== FUN_004ad7a8 @ 004ad7a8 ==== 
 * signature: undefined4 __stdcall FUN_004ad7a8(void)
 * body: 004ad7a8-004ad7eb
 */

undefined4 FUN_004ad7a8(void)

{
  uint uVar1;
  _SYSTEM_INFO local_44;
  undefined1 local_20 [4];
  int local_1c;
  
  VirtualQuery(local_20,(PMEMORY_BASIC_INFORMATION)local_20,0x1c);
  GetSystemInfo(&local_44);
  uVar1 = 0;
  if ((undefined1 *)(local_1c + local_44.dwPageSize) < local_20) {
    uVar1 = (int)local_20 - (int)(local_1c + local_44.dwPageSize);
  }
  return CONCAT31(0x15f,'\x01' - (90000 < uVar1));
}


