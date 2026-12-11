
/* ==== FUN_005182b2 @ 005182b2 ==== 
 * signature: undefined FUN_005182b2(void)
 * body: 005182b2-005182d0
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_005182b2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x5182ba;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


