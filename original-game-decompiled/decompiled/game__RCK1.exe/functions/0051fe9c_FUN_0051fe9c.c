
/* ==== FUN_0051fe9c @ 0051fe9c ==== 
 * signature: undefined4 __stdcall FUN_0051fe9c(void)
 * body: 0051fe9c-0051fecb
 */

undefined4 FUN_0051fe9c(void)

{
  undefined4 uVar1;
  
  if (DAT_0052bfd8 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    if (DAT_0052bfd8 != (int *)0x0) {
      (**(code **)(*DAT_0052bfd8 + 8))(DAT_0052bfd8);
      DAT_0052bfd8 = (int *)0x0;
    }
    uVar1 = 1;
  }
  return uVar1;
}


