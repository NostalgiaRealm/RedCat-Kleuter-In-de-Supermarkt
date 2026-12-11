
/* ==== FUN_004576f4 @ 004576f4 ==== 
 * signature: undefined4 __stdcall FUN_004576f4(HWND param_1, LONG * param_2)
 * body: 004576f4-00457728
 */

undefined4 FUN_004576f4(HWND param_1,LONG *param_2)

{
  tagRECT local_14;
  
  GetClientRect(param_1,&local_14);
  *param_2 = local_14.top;
  param_2[1] = local_14.left;
  param_2[2] = local_14.bottom;
  param_2[3] = local_14.right;
  return 0;
}


