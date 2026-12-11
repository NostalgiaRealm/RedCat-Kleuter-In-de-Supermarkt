
/* ==== FUN_0051fef8 @ 0051fef8 ==== 
 * signature: bool __stdcall FUN_0051fef8(void)
 * body: 0051fef8-0051ff23
 */

bool FUN_0051fef8(void)

{
  bool bVar1;
  
  bVar1 = DAT_0052bfd8 != (int *)0x0;
  if (bVar1) {
    (**(code **)(*DAT_0052bfd8 + 0x20))(DAT_0052bfd8);
  }
  DAT_0052bff8 = 1;
  return bVar1;
}


