
/* ==== FUN_10015002 @ 10015002 ==== 
 * signature: undefined __cdecl FUN_10015002(LPSTR param_1, LPCSTR param_2)
 * body: 10015002-10015044
 */

void __cdecl FUN_10015002(LPSTR param_1,LPCSTR param_2)

{
  LPCSTR pCVar1;
  int iVar2;
  
  do {
    lstrcpyA(param_1,param_2);
    pCVar1 = FUN_1000c6c5(param_1);
    wsprintfA(pCVar1,s__GLH_04x_TMP_10021f40,(uint)(ushort)DAT_1002546c);
    DAT_1002546c = DAT_1002546c + 1;
    iVar2 = FUN_10013b31(param_1);
  } while (iVar2 == 0);
  return;
}


