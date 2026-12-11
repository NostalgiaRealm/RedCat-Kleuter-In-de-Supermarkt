
/* ==== FUN_004aaf2b @ 004aaf2b ==== 
 * signature: undefined __stdcall FUN_004aaf2b(void)
 * body: 004aaf2b-004aaf83
 */

void FUN_004aaf2b(void)

{
  DWORD DVar1;
  
  DVar1 = GetSysColor(0x11);
  *(DWORD *)(DAT_0052abac + 0x2fa) = DVar1;
  DVar1 = GetSysColor(7);
  *(DWORD *)(DAT_0052abac + 0x302) = DVar1;
  DVar1 = GetSysColor(4);
  *(DWORD *)(DAT_0052abac + 0x2fe) = DVar1;
  DVar1 = GetSysColor(0xd);
  *(DWORD *)(DAT_0052abac + 0x306) = DVar1;
  DVar1 = GetSysColor(0xe);
  *(DWORD *)(DAT_0052abac + 0x30a) = DVar1;
  return;
}


