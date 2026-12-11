
/* ==== FUN_00408dc3 @ 00408dc3 ==== 
 * signature: undefined __stdcall FUN_00408dc3(int param_1)
 * body: 00408dc3-00408de6
 */

void FUN_00408dc3(int param_1)

{
  if ((*(byte *)(*(int *)(param_1 + 0x20) + 10) & 0x10) != 0) {
    *(uint *)(param_1 + 4) = (uint)(*(int *)(param_1 + 4) != 0);
    FUN_00408af8(param_1,0x15,'\0');
  }
  return;
}


