
/* ==== FUN_0051db16 @ 0051db16 ==== 
 * signature: undefined __stdcall FUN_0051db16(int param_1)
 * body: 0051db16-0051db6e
 */

void FUN_0051db16(int param_1)

{
  int iVar1;
  tagMSG local_20;
  
  iVar1 = PeekMessageA(&local_20,*(HWND *)(param_1 + 0x1742),0x69a,0x69c,3);
  while (iVar1 != 0) {
    DispatchMessageA(&local_20);
    iVar1 = PeekMessageA(&local_20,*(HWND *)(param_1 + 0x1742),0x69a,0x69c,3);
  }
  return;
}


