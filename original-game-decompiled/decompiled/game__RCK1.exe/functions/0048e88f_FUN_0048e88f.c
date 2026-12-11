
/* ==== FUN_0048e88f @ 0048e88f ==== 
 * signature: undefined __stdcall FUN_0048e88f(uint * param_1, char param_2, int * param_3, uint param_4, uint param_5)
 * body: 0048e88f-0048e8ed
 */

void FUN_0048e88f(uint *param_1,char param_2,int *param_3,uint param_4,uint param_5)

{
  undefined1 uVar1;
  uint uVar2;
  undefined3 extraout_var;
  undefined4 unaff_EBP;
  undefined1 local_6 [2];
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  if (param_2 == '\0') {
    uVar1 = FUN_0049b37d(param_1,(short)param_4);
    FUN_00456fb0((ushort)CONCAT31(extraout_var,uVar1),param_3);
  }
  else {
    uVar2 = FUN_00456e54(param_3,(short *)local_6);
    if (uVar2 == 0) {
      FUN_0049b3a7(param_1,local_6[0],param_4,param_5);
    }
    else {
      uVar2 = FUN_0049113b(uVar2);
      FUN_004825bf((short)uVar2);
    }
  }
  return;
}


