
/* ==== FUN_1001613b @ 1001613b ==== 
 * signature: LPCSTR __cdecl FUN_1001613b(LPSTR param_1, uint * param_2)
 * body: 1001613b-1001616d
 */

LPCSTR __cdecl FUN_1001613b(LPSTR param_1,uint *param_2)

{
  uint *puVar1;
  LPCSTR pCVar2;
  
  pCVar2 = param_1;
  for (; *param_1 != '\0'; param_1 = CharNextA(param_1)) {
    puVar1 = FUN_10019020(param_2,*param_1);
    if (puVar1 == (uint *)0x0) {
      pCVar2 = param_1;
    }
  }
  return pCVar2;
}


