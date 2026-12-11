
/* ==== FUN_00489d46 @ 00489d46 ==== 
 * signature: undefined __stdcall FUN_00489d46(void)
 * body: 00489d46-00489d75
 */

void FUN_00489d46(void)

{
  short sVar1;
  undefined4 unaff_EBP;
  short local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  sVar1 = FUN_00484190(&sStack_6,&local_8,'\0');
  if (sVar1 == 0) {
    FUN_004960fd(sStack_6,local_8);
    FUN_00483e1a((int *)0x0);
  }
  return;
}


