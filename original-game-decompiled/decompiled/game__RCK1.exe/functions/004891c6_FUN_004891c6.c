
/* ==== FUN_004891c6 @ 004891c6 ==== 
 * signature: undefined __stdcall FUN_004891c6(void)
 * body: 004891c6-00489216
 */

void FUN_004891c6(void)

{
  char cVar1;
  undefined4 uVar2;
  int local_c;
  int local_8;
  
  uVar2 = FUN_00483f83(1,4,&local_8);
  if ((char)uVar2 != '\0') {
    cVar1 = FUN_00490f0d((short)local_8);
    if (cVar1 != '\0') {
      uVar2 = FUN_00483f83(2,4,&local_c);
      if ((char)uVar2 != '\0') {
        FUN_00490ef6(local_8,9);
        FUN_00483e1a((int *)0x0);
      }
    }
  }
  return;
}


