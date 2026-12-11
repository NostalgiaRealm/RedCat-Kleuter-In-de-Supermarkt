
/* ==== FUN_00408d71 @ 00408d71 ==== 
 * signature: undefined __stdcall FUN_00408d71(int param_1)
 * body: 00408d71-00408d8e
 */

void FUN_00408d71(int param_1)

{
  if ((*(byte *)(*(int *)(param_1 + 0x20) + 10) & 0x20) != 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_00408af8(param_1,0x11,'\0');
  }
  return;
}


