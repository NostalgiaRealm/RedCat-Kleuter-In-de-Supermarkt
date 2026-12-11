
/* ==== FUN_00445150 @ 00445150 ==== 
 * signature: undefined __stdcall FUN_00445150(int * param_1)
 * body: 00445150-0044519c
 */

void FUN_00445150(int *param_1)

{
  char cVar1;
  
  cVar1 = FUN_00429080();
  if (cVar1 == '\0') {
    if ((*(int *)(*param_1 + 0x3a) != 0) && (*(char *)(*param_1 + 0x5b) != '\0')) {
      FUN_00505d64();
      *(undefined1 *)(*param_1 + 0x5b) = 0;
    }
  }
  else {
    FUN_00429092();
    FUN_0044510a(param_1);
  }
  return;
}


