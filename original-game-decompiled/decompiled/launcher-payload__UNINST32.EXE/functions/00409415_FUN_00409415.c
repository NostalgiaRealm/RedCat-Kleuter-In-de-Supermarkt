
/* ==== FUN_00409415 @ 00409415 ==== 
 * signature: char * __cdecl FUN_00409415(LPCSTR param_1)
 * body: 00409415-00409436
 */

char * __cdecl FUN_00409415(LPCSTR param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = lstrlenA(param_1);
  for (pcVar2 = param_1 + iVar1; param_1 < pcVar2; pcVar2 = pcVar2 + -1) {
    if (*pcVar2 == '\\') goto LAB_00409434;
  }
  if (*pcVar2 == '\\') {
LAB_00409434:
    pcVar2 = pcVar2 + 1;
  }
  return pcVar2;
}


