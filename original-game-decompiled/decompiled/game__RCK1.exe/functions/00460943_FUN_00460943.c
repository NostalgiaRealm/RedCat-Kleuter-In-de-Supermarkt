
/* ==== FUN_00460943 @ 00460943 ==== 
 * signature: undefined __stdcall FUN_00460943(int param_1, short * param_2, undefined4 param_3, undefined4 param_4)
 * body: 00460943-004609e5
 */

void FUN_00460943(int param_1,short *param_2,uint param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  byte local_224 [264];
  int local_11c [70];
  
  FUN_00415486(param_3,local_11c);
  FUN_004bbd9d(param_1,(int)local_11c,local_224);
  piVar2 = (int *)(*(short *)(*param_2 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + -0x13a +
                  *DAT_0052b1c0);
  piVar3 = local_11c;
  for (iVar1 = 0x46; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  FUN_004bb32b(local_11c);
  FUN_004bb7c8(local_11c,local_224);
  FUN_0041536a(param_4,param_3,local_11c,'\0');
  return;
}


