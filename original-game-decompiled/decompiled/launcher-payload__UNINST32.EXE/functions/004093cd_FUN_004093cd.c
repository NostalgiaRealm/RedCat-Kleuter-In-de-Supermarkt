
/* ==== FUN_004093cd @ 004093cd ==== 
 * signature: undefined __cdecl FUN_004093cd(LPSTR param_1, LPCSTR param_2)
 * body: 004093cd-00409414
 */

void __cdecl FUN_004093cd(LPSTR param_1,LPCSTR param_2)

{
  char *pcVar1;
  int iVar2;
  
  do {
    lstrcpyA(param_1,param_2);
    pcVar1 = FUN_00409415(param_1);
    wsprintfA(pcVar1,s__GLU_04x_TMP_00410dc0,(uint)(ushort)DAT_0041382c);
    DAT_0041382c = DAT_0041382c + 1;
    iVar2 = FUN_0040872e(param_1);
  } while (iVar2 == 0);
  return;
}


