
/* ==== FUN_00508ab0 @ 00508ab0 ==== 
 * signature: undefined4 __cdecl FUN_00508ab0(int param_1)
 * body: 00508ab0-00508ac8
 */

undefined4 __cdecl FUN_00508ab0(int param_1)

{
  if (*(char *)(param_1 + 0x39) == '\x01') {
    CoUninitialize();
    *(undefined1 *)(param_1 + 0x39) = 0;
  }
  return 0;
}


