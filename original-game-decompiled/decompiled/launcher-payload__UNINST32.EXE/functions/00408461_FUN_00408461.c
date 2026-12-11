
/* ==== FUN_00408461 @ 00408461 ==== 
 * signature: bool __cdecl FUN_00408461(LPCSTR param_1)
 * body: 00408461-004084e0
 */

bool __cdecl FUN_00408461(LPCSTR param_1)

{
  int iVar1;
  BOOL BVar2;
  CHAR local_104 [256];
  
  lstrcpyA(local_104,param_1);
  FUN_0040859a(local_104,1);
  iVar1 = lstrcmpiA(local_104,DAT_0041386c);
  if (iVar1 == 0) {
    DAT_00413b88 = 1;
  }
  BVar2 = DeleteFileA(param_1);
  if (((DAT_00413818 != 0) && (BVar2 != 0)) && (DAT_00413c88 != (code *)0x0)) {
    (*DAT_00413c88)(4,1,param_1,0);
  }
  return BVar2 == 0;
}


