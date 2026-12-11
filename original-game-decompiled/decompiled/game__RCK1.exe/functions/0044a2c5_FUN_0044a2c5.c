
/* ==== FUN_0044a2c5 @ 0044a2c5 ==== 
 * signature: int __stdcall FUN_0044a2c5(uint param_1, int param_2, undefined4 param_3)
 * body: 0044a2c5-0044a391
 */

int FUN_0044a2c5(uint param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EBP;
  int iVar4;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined2 local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  FUN_0041475d(param_1);
  uVar1 = FUN_00416373(param_1);
  if ((char)uVar1 == '\0') {
    iVar4 = -0x7ffbfffe;
  }
  else {
    piVar2 = (int *)FUN_0044f9ac();
    iVar4 = FUN_0044d08b(piVar2,param_2,param_1);
    if (iVar4 == 0) goto LAB_0044a37d;
    iVar4 = FUN_0044d000(piVar2,param_2,&local_10,&local_c);
    if (iVar4 != 0) {
      return iVar4;
    }
    local_20 = param_2;
    local_1c = local_10;
    local_6 = 0xf;
    local_18 = param_3;
    iVar4 = FUN_0044cf02(piVar2,param_2);
    if (iVar4 != 0) {
      local_6 = 0xe;
    }
    FUN_00418005((char)local_6,param_1,0x11,&local_20,(uint *)0x0,0);
    if (local_14 == 0) {
      iVar4 = -0x7ffbfffe;
      FUN_0041475d(param_1);
    }
    else {
      iVar3 = FUN_00417827(param_1);
      iVar4 = 0;
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x24) = local_c;
      }
    }
  }
  if (iVar4 != 0) {
    return iVar4;
  }
LAB_0044a37d:
  FUN_00417aea(param_1,5);
  return 0;
}


