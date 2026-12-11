
/* ==== FUN_00488fbf @ 00488fbf ==== 
 * signature: undefined __stdcall FUN_00488fbf(void)
 * body: 00488fbf-00489025
 */

void FUN_00488fbf(void)

{
  undefined4 uVar1;
  int local_10;
  int local_c;
  int local_8;
  
  uVar1 = FUN_004956d6();
  local_10 = 1;
  local_c = (int)(short)uVar1;
  local_8 = local_c;
  uVar1 = FUN_00483f60(1,4,&local_8);
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_00483f60(2,4,&local_c);
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_00483f60(3,4,&local_10);
      if ((char)uVar1 != '\0') {
        FUN_004f9f2d((short)local_8,(short)local_c,(short)local_10);
        FUN_00483e1a((int *)0x0);
      }
    }
  }
  return;
}


