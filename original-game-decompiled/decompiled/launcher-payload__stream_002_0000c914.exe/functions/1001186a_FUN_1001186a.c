
/* ==== FUN_1001186a @ 1001186a ==== 
 * signature: undefined __cdecl FUN_1001186a(LPSTR param_1, LPCSTR param_2)
 * body: 1001186a-100118a1
 */

void __cdecl FUN_1001186a(LPSTR param_1,LPCSTR param_2)

{
  char cVar1;
  
  *param_1 = '\0';
  cVar1 = *param_2;
  if (cVar1 != '\0') {
    while (cVar1 == ' ') {
      param_2 = param_2 + 1;
      cVar1 = *param_2;
    }
    lstrcpyA(param_1,param_2);
    if (*param_1 != '\0') {
      FUN_1001616e(param_1,(uint *)&DAT_10021268);
    }
  }
  return;
}


