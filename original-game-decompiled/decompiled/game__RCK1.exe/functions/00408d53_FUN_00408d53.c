
/* ==== FUN_00408d53 @ 00408d53 ==== 
 * signature: undefined __stdcall FUN_00408d53(int param_1)
 * body: 00408d53-00408d70
 */

void FUN_00408d53(int param_1)

{
  if ((*(byte *)(*(int *)(param_1 + 0x20) + 10) & 0x20) != 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_00408af8(param_1,0x10,'\0');
  }
  return;
}


