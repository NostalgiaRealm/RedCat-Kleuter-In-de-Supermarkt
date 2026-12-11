
/* ==== FUN_00489217 @ 00489217 ==== 
 * signature: undefined __stdcall FUN_00489217(void)
 * body: 00489217-00489267
 */

void FUN_00489217(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int local_c;
  int local_8;
  
  uVar2 = FUN_00483f83(1,4,&local_8);
  if ((char)uVar2 != '\0') {
    uVar1 = FUN_00490f35((short)local_8);
    if ((char)uVar1 != '\0') {
      uVar2 = FUN_00483f83(2,4,&local_c);
      if ((char)uVar2 != '\0') {
        FUN_00490ef6(local_8,0x12);
        FUN_00483e1a((int *)0x0);
      }
    }
  }
  return;
}


