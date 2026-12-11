
/* ==== FUN_00408583 @ 00408583 ==== 
 * signature: undefined __cdecl FUN_00408583(int param_1)
 * body: 00408583-00408599
 */

void __cdecl FUN_00408583(int param_1)

{
  if (*(HANDLE *)(param_1 + 0x104) != (HANDLE)0xffffffff) {
    FindClose(*(HANDLE *)(param_1 + 0x104));
  }
  return;
}


