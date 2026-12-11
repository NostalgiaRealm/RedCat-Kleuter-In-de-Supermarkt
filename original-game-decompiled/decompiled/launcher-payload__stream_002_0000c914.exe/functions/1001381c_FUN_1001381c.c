
/* ==== FUN_1001381c @ 1001381c ==== 
 * signature: undefined __cdecl FUN_1001381c(int param_1)
 * body: 1001381c-1001383b
 */

void __cdecl FUN_1001381c(int param_1)

{
  if ((DAT_1002588c != 0) && (*(HANDLE *)(param_1 + 0x104) != (HANDLE)0xffffffff)) {
    FindClose(*(HANDLE *)(param_1 + 0x104));
  }
  return;
}


