
/* ==== FUN_10005fc5 @ 10005fc5 ==== 
 * signature: undefined __stdcall FUN_10005fc5(void)
 * body: 10005fc5-10005fe4
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10005fc5(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10005fcd;
  FUN_10006240();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


