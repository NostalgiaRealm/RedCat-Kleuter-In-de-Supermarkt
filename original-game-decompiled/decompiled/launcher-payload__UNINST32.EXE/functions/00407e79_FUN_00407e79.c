
/* ==== FUN_00407e79 @ 00407e79 ==== 
 * signature: undefined __cdecl FUN_00407e79(LPCSTR param_1)
 * body: 00407e79-00407f07
 */

void __cdecl FUN_00407e79(LPCSTR param_1)

{
  int iVar1;
  int iVar2;
  CHAR local_104 [256];
  
  FUN_004084e1(param_1,0);
  FUN_00408461(param_1);
  iVar1 = lstrlenA(param_1);
  if ((4 < iVar1) && (DAT_004137f0 != 0)) {
    iVar2 = lstrcmpiA(param_1 + iVar1 + -4,&DAT_004105cc);
    if (iVar2 == 0) {
      lstrcpyA(local_104,param_1);
      lstrcpyA(local_104 + iVar1 + -4,&DAT_004105c4);
      FUN_00408461(local_104);
      lstrcpyA(local_104 + iVar1 + -4,&DAT_004105bc);
      FUN_00408461(local_104);
    }
  }
  return;
}


