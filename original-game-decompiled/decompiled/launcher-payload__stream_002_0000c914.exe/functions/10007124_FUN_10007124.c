
/* ==== FUN_10007124 @ 10007124 ==== 
 * signature: undefined __cdecl FUN_10007124(LPCSTR param_1, LPCSTR param_2)
 * body: 10007124-1000717e
 */

void __cdecl FUN_10007124(LPCSTR param_1,LPCSTR param_2)

{
  CHAR CVar1;
  CHAR local_104 [256];
  
  lstrcpyA(local_104,param_1);
  CVar1 = FUN_100160fb(local_104);
  if (CVar1 != '\\') {
    lstrcatA(local_104,&DAT_1002134c);
  }
  lstrcatA(local_104,param_2);
  DeleteFileA(local_104);
  return;
}


