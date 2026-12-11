
/* ==== FUN_10011e4d @ 10011e4d ==== 
 * signature: undefined4 __cdecl FUN_10011e4d(char * param_1, LPCSTR param_2)
 * body: 10011e4d-10011eaf
 */

undefined4 __cdecl FUN_10011e4d(char *param_1,LPCSTR param_2)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  
  pvVar2 = (void *)lstrlenA(param_2);
  iVar4 = 0;
  cVar1 = *param_1;
  while( true ) {
    if (cVar1 == '\0') {
      return 1;
    }
    iVar3 = FUN_1001d4c0((byte *)(param_1 + iVar4),param_2,pvVar2);
    if (((iVar3 == 0) &&
        (((cVar1 = param_1[iVar4 + -1], cVar1 == ' ' || (cVar1 == ';')) || (cVar1 == '=')))) &&
       (((cVar1 = param_1[iVar4 + (int)pvVar2], cVar1 == ' ' || (cVar1 == ';')) || (cVar1 == '\0')))
       ) break;
    iVar4 = iVar4 + 1;
    cVar1 = param_1[iVar4];
  }
  return 0;
}


