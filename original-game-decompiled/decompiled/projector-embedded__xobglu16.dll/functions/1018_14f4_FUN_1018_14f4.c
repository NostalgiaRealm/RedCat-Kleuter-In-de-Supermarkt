
/* ==== FUN_1018_14f4 @ 1018:14f4 ==== 
 * signature: int __cdecl16far FUN_1018_14f4(char * param_1)
 * body: 1018:14f4-1018:150e
 */

int __cdecl16far FUN_1018_14f4(char *param_1)

{
  char *pcVar1;
  uint uVar2;
  
  uVar2 = 0xffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = param_1;
    param_1 = param_1 + 1;
  } while (*pcVar1 != '\0');
  return ~uVar2 - 1;
}


