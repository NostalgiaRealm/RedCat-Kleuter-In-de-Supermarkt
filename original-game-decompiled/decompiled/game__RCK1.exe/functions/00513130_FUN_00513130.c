
/* ==== FUN_00513130 @ 00513130 ==== 
 * signature: undefined __stdcall FUN_00513130(void)
 * body: 00513130-0051313b
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00513130(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
                    /* WARNING: Subroutine does not return */
  *(code **)(iVar1 + -8) = FUN_0051313c;
  __exit(*(int *)(iVar1 + -4));
}


