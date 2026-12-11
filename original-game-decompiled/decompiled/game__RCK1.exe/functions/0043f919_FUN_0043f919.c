
/* ==== FUN_0043f919 @ 0043f919 ==== 
 * signature: undefined4 __stdcall FUN_0043f919(HWND param_1, HWND param_2)
 * body: 0043f919-0043f965
 */

undefined4 FUN_0043f919(HWND param_1,HWND param_2)

{
  undefined4 uVar1;
  tagRECT local_24;
  tagRECT local_14;
  
  GetWindowRect(param_1,&local_24);
  GetWindowRect(param_2,&local_14);
  if ((((local_14.left < local_24.left) || (local_24.right < local_14.right)) ||
      (local_14.top < local_24.top)) || (uVar1 = 1, local_24.bottom < local_14.bottom)) {
    uVar1 = 0;
  }
  return uVar1;
}


