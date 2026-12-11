
/* ==== FUN_00518a36 @ 00518a36 ==== 
 * signature: undefined1[10] __stdcall FUN_00518a36(void)
 * body: 00518a36-00518a48
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [10] FUN_00518a36(void)

{
  int unaff_EBP;
  undefined1 auVar1 [10];
  
  auVar1 = _DAT_0052d6e0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return auVar1;
}


