
/* ==== FUN_10001e0a @ 10001e0a ==== 
 * signature: int __cdecl FUN_10001e0a(char * param_1)
 * body: 10001e0a-10001e46
 */

int __cdecl FUN_10001e0a(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  for (; (*param_1 == ' ' || (*param_1 == '\t')); param_1 = param_1 + 1) {
  }
  iVar3 = 0;
  iVar2 = 1;
  if (*param_1 != '-') goto LAB_10001e2a;
  iVar2 = -1;
  while( true ) {
    param_1 = param_1 + 1;
LAB_10001e2a:
    cVar1 = *param_1;
    if ((cVar1 < '0') || ('9' < cVar1)) break;
    iVar3 = cVar1 + -0x30 + iVar3 * 10;
  }
  return iVar2 * iVar3;
}


