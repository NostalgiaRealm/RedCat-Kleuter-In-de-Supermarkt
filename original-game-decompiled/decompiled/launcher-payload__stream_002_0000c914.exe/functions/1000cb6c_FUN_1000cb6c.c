
/* ==== FUN_1000cb6c @ 1000cb6c ==== 
 * signature: bool __cdecl FUN_1000cb6c(HWND param_1)
 * body: 1000cb6c-1000cbb3
 */

bool __cdecl FUN_1000cb6c(HWND param_1)

{
  char *pcVar1;
  INT_PTR IVar2;
  
  if ((DAT_1002583c._1_1_ & 1) != 0) {
    return false;
  }
  pcVar1 = *(char **)(DAT_10025758 + 0x7c);
  if ((*pcVar1 != '\0') && ((*pcVar1 != ' ' || (pcVar1[1] != '\0')))) {
    IVar2 = FUN_10013d76(param_1,pcVar1,*(undefined4 *)(DAT_10025758 + 0x48),399);
    return (bool)('\x01' - (IVar2 != 3));
  }
  return true;
}


