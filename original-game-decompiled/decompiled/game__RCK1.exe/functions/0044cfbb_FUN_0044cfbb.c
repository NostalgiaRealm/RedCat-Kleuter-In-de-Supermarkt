
/* ==== FUN_0044cfbb @ 0044cfbb ==== 
 * signature: undefined4 __stdcall FUN_0044cfbb(int * param_1, int param_2, undefined4 * param_3, uint param_4)
 * body: 0044cfbb-0044cfff
 */

undefined4 FUN_0044cfbb(int *param_1,int param_2,undefined4 *param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar2 = FUN_0044d393(param_1,param_2);
  if (iVar2 == 0) {
    uVar3 = 0x800407d3;
  }
  else if (param_4 < 0x10) {
    uVar3 = 0x80040001;
  }
  else {
    puVar1 = (undefined4 *)(iVar2 * 0x2a + -0x12 + *param_1);
    *param_3 = *puVar1;
    param_3[1] = puVar1[1];
    param_3[2] = puVar1[2];
    param_3[3] = puVar1[3];
  }
  return uVar3;
}


