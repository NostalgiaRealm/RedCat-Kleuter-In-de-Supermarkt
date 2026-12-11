
/* ==== FUN_10006317 @ 10006317 ==== 
 * signature: undefined __stdcall FUN_10006317(void)
 * body: 10006317-1000633d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10006317(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1000632d;
  FUN_1000633e();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


