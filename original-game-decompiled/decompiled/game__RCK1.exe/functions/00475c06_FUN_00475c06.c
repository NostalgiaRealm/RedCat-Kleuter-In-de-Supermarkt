
/* ==== FUN_00475c06 @ 00475c06 ==== 
 * signature: undefined __stdcall FUN_00475c06(int * param_1, int * param_2, int * param_3, byte * param_4, int * param_5)
 * body: 00475c06-00475d09
 */

void FUN_00475c06(int *param_1,int *param_2,int *param_3,byte *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined1 local_c [4];
  int local_8;
  
  iVar1 = *param_1;
  if ((iVar1 < -29999) && (-0x7534 < iVar1)) {
    FUN_004762ef(-(short)iVar1 + -29999,(int)local_c,param_4,*param_5);
    _memset(param_1,0,0x30);
    param_1[(short)(-(short)iVar1 + -30000) * 3] = local_8;
    (param_1 + (short)(-(short)iVar1 + -30000) * 3)[1] = local_8;
  }
  FUN_00475ae7(3,param_1 + 9,param_2,param_3,(int)param_4,param_5);
  FUN_00475ae7(2,param_1 + 6,param_2,param_3,(int)param_4,param_5);
  FUN_00475ae7(1,param_1 + 3,param_2,param_3,(int)param_4,param_5);
  iVar1 = *param_1;
  if (0 < iVar1) {
    local_8 = param_1[1];
    if (param_1[1] < 1) {
      local_8 = iVar1;
    }
    iVar2 = *param_3;
    pbVar3 = FUN_004ea473(param_4 + *param_2,iVar1 + -1,param_4 + iVar2);
    pbVar4 = FUN_004ea473(pbVar3,(local_8 - iVar1) + 1,param_4 + iVar2);
    param_1[2] = (((int)pbVar3 - (int)param_4) - *param_2) + 1;
    *param_2 = (int)pbVar3 - (int)param_4;
    *param_5 = *param_3;
    *param_3 = (int)pbVar4 - (int)param_4;
  }
  return;
}


