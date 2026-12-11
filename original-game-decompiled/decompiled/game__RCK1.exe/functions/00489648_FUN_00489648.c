
/* ==== FUN_00489648 @ 00489648 ==== 
 * signature: undefined __stdcall FUN_00489648(void)
 * body: 00489648-00489686
 */

void FUN_00489648(void)

{
  short sVar1;
  undefined4 unaff_EBP;
  int local_10;
  int local_c;
  short local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  sVar1 = FUN_00484190(&sStack_6,&local_8,'\x01');
  if (sVar1 == 0) {
    local_10 = 4;
    sVar1 = FUN_0049610d(sStack_6,local_8);
    local_c = (int)sVar1;
    FUN_00483e1a(&local_10);
  }
  return;
}


