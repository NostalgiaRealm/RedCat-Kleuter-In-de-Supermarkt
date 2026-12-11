
/* ==== FUN_0051fecc @ 0051fecc ==== 
 * signature: bool __stdcall FUN_0051fecc(void)
 * body: 0051fecc-0051fef7
 */

bool FUN_0051fecc(void)

{
  bool bVar1;
  
  bVar1 = DAT_0052bfd8 != (int *)0x0;
  if (bVar1) {
    (**(code **)(*DAT_0052bfd8 + 0x24))(DAT_0052bfd8);
  }
  DAT_0052bff8 = 0;
  return bVar1;
}


