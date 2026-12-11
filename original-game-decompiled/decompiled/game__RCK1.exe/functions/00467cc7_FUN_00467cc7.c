
/* ==== FUN_00467cc7 @ 00467cc7 ==== 
 * signature: UINT __stdcall FUN_00467cc7(byte param_1)
 * body: 00467cc7-00467d0a
 */

UINT FUN_00467cc7(byte param_1)

{
  DWORD DVar1;
  UINT UVar2;
  char local_8 [4];
  
  DVar1 = GetLogicalDrives();
  if ((1 << (param_1 & 0x1f) & DVar1) == 0) {
    UVar2 = 0;
  }
  else {
    local_8[1] = 0x3a;
    local_8[2] = 0x5c;
    local_8[3] = 0;
    local_8[0] = param_1 + 0x41;
    UVar2 = GetDriveTypeA(local_8);
  }
  return UVar2;
}


