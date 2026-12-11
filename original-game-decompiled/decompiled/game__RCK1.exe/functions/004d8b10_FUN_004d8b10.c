
/* ==== FUN_004d8b10 @ 004d8b10 ==== 
 * signature: uint __stdcall FUN_004d8b10(undefined4 param_1, int * param_2)
 * body: 004d8b10-004d8b5c
 */

uint FUN_004d8b10(undefined4 param_1,int *param_2)

{
  HRGN hrgn;
  bool bVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined3 extraout_var;
  
  hrgn = *(HRGN *)(*param_2 + 10);
  if (DAT_0052bf1c == hrgn) {
    uVar2 = FUN_004df705(param_1,(short *)(*param_2 + 2));
    uVar3 = (uint)(byte)uVar2;
  }
  else if (DAT_0052bf20 == hrgn) {
    bVar1 = FUN_004c980b(param_1,param_2);
    uVar3 = CONCAT31(extraout_var,bVar1);
  }
  else {
    uVar3 = PtInRegion(hrgn,(int)param_1._2_2_,(int)(short)param_1);
  }
  return uVar3;
}


