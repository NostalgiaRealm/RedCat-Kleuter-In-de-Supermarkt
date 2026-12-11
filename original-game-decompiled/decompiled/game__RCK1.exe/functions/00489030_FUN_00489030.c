
/* ==== FUN_00489030 @ 00489030 ==== 
 * signature: undefined __stdcall FUN_00489030(void)
 * body: 00489030-004890c7
 */

void FUN_00489030(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int local_c;
  int local_8;
  
  uVar5 = FUN_00483f83(1,4,&local_c);
  if ((char)uVar5 != '\0') {
    cVar4 = FUN_00490f0d((short)local_c);
    if (cVar4 != '\0') {
      uVar5 = FUN_00483f83(2,4,&local_8);
      iVar1 = local_8;
      if ((char)uVar5 != '\0') {
        uVar5 = FUN_00483f83(3,4,&local_8);
        iVar2 = local_8;
        if ((char)uVar5 != '\0') {
          uVar5 = FUN_00483f83(4,4,&local_8);
          iVar3 = local_8;
          if ((char)uVar5 != '\0') {
            uVar5 = FUN_00483f83(5,4,&local_8);
            if ((char)uVar5 != '\0') {
              FUN_00497d07(local_c,iVar2,iVar1,local_8,iVar3);
              FUN_00483e1a((int *)0x0);
            }
          }
        }
      }
    }
  }
  return;
}


