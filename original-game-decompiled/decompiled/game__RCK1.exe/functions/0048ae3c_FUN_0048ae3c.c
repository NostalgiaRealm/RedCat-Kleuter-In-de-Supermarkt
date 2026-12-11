
/* ==== FUN_0048ae3c @ 0048ae3c ==== 
 * signature: undefined __stdcall FUN_0048ae3c(void)
 * body: 0048ae3c-0048ae80
 */

void FUN_0048ae3c(void)

{
  short sVar1;
  uint uVar2;
  short local_a;
  short sStack_8;
  byte local_5;
  
  uVar2 = 0;
  sVar1 = FUN_00484190(&sStack_8,&local_a,'\0');
  if (sVar1 == 0) {
    sVar1 = FUN_0041501a(sStack_8,local_a,'\0',(char *)&local_5);
    if (sVar1 != 0) {
      local_5 = 0;
    }
    uVar2 = (uint)local_5;
  }
  FUN_00483ed6(4,uVar2);
  return;
}


