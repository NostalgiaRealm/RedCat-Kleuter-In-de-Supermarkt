
/* ==== FUN_00402ead @ 00402ead ==== 
 * signature: undefined __cdecl FUN_00402ead(LPSTR param_1)
 * body: 00402ead-00402f07
 */

void __cdecl FUN_00402ead(LPSTR param_1)

{
  DWORD DVar1;
  UINT UVar2;
  CHAR local_104 [256];
  
  DVar1 = GetTempPathA(0x100,local_104);
  if (DVar1 == 0) {
    GetWindowsDirectoryA(local_104,0x100);
  }
  UVar2 = GetTempFileNameA(local_104,&DAT_004052d8,0,param_1);
  if (UVar2 == 0) {
    lstrcpyA(param_1,s_C___GLC1034_TMP_004052c8);
  }
  return;
}


