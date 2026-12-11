
/* ==== FUN_004890e9 @ 004890e9 ==== 
 * signature: undefined __stdcall FUN_004890e9(void)
 * body: 004890e9-00489158
 */

void FUN_004890e9(void)

{
  char cVar1;
  undefined4 uVar2;
  int local_10;
  int local_c;
  short local_8 [2];
  
  uVar2 = FUN_00483f83(1,4,(int *)local_8);
  if ((char)uVar2 != '\0') {
    cVar1 = FUN_00490f0d(local_8[0]);
    if (cVar1 != '\0') {
      uVar2 = FUN_00483f83(2,4,&local_c);
      if ((char)uVar2 != '\0') {
        cVar1 = FUN_00490f0d((short)local_c);
        if (cVar1 != '\0') {
          local_10 = 0;
          uVar2 = FUN_00483f60(3,4,&local_10);
          if ((char)uVar2 != '\0') {
            FUN_00497bcf(local_8[0],local_c,local_10);
            FUN_00483e1a((int *)0x0);
          }
        }
      }
    }
  }
  return;
}


