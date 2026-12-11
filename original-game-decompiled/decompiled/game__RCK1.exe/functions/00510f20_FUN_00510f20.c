
/* ==== FUN_00510f20 @ 00510f20 ==== 
 * signature: undefined __stdcall FUN_00510f20(void)
 * body: 00510f20-00510f4e
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_00510f20(void)

{
  uint in_EAX;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = &stack0x00000004;
  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {
    puVar1 = puVar1 + -0x1000;
  }
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return;
}


