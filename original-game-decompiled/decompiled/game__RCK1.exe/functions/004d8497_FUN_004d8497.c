
/* ==== FUN_004d8497 @ 004d8497 ==== 
 * signature: int __stdcall FUN_004d8497(int * param_1)
 * body: 004d8497-004d8530
 */

int FUN_004d8497(int *param_1)

{
  int iVar1;
  short sVar2;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined2 uStack_6;
  
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 10) == DAT_0052bf1c) {
    iVar1 = 1;
  }
  else {
    sVar2 = (short)*(undefined4 *)(iVar1 + 6);
    uStack_a = (short)((uint)*(undefined4 *)(iVar1 + 2) >> 0x10);
    local_c = (short)*(undefined4 *)(iVar1 + 2);
    uStack_6 = (short)((uint)*(undefined4 *)(iVar1 + 6) >> 0x10);
    if ((((uStack_a == 0) && (uStack_6 == 0)) && (local_c == 0)) && (sVar2 == 0)) {
      iVar1 = 1;
    }
    else {
      SetRectRgn(DAT_0052bf18,(int)uStack_a,(int)local_c,(int)uStack_6,(int)sVar2);
      iVar1 = EqualRgn(DAT_0052bf18,*(HRGN *)(*param_1 + 10));
    }
    if (iVar1 != 0) {
      FUN_004d8374(param_1);
    }
  }
  return iVar1;
}


