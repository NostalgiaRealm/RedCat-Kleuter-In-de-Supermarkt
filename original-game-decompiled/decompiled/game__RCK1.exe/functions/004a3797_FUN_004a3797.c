
/* ==== FUN_004a3797 @ 004a3797 ==== 
 * signature: undefined __stdcall FUN_004a3797(undefined4 param_1, int param_2)
 * body: 004a3797-004a37c0
 */

void FUN_004a3797(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  if (*(char *)(param_2 + 0x13) == '\0') {
    piVar1 = (int *)FUN_0042a43f();
    *(undefined4 *)**(undefined4 **)(**(int **)(*piVar1 + 0x16) + 0x2a) = param_1;
    *(undefined1 *)(param_2 + 0xc) = 1;
  }
  return;
}


